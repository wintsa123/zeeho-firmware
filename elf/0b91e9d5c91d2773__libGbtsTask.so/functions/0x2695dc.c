// 功能：实现 sm_pdu_from_air_p1：处理相关业务逻辑；调用 sm_check_smp_timeout、sm_aes_pack_pairing、sm_acl_from_pairing、dm_acl_lock、sm_pairing_failed，操作全局量 LAB_00269622、LAB_0026966c，按多分支选择处理路径，读写参数对象字段。
// 名称：sm_pdu_from_air_p1
// 地址：0x2695dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_pdu_from_air_p1(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  int *local_1c;
  undefined4 local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  local_1c = param_1;
  switch(param_2) {
  case 1:
    iVar2 = sm_check_smp_timeout(param_1);
    if (iVar2 != 0) goto LAB_00269622;
    sm_aes_pack_pairing((int)local_1c + 0x3e,param_3);
    if (local_1c[0x15] == 0) {
      uVar1 = sm_acl_from_pairing();
      iVar2 = dm_acl_lock(uVar1,0,1);
      if (iVar2 == 2) {
        sm_pairing_failed(local_1c,8);
        goto LAB_00269622;
      }
    }
    send_dm_sm_io_capability_response_ind(local_1c);
    send_dm_sm_io_capability_request_ind(local_1c);
    break;
  case 2:
    sm_aes_pack_pairing((int)param_1 + 0x3e,param_3);
    send_dm_sm_io_capability_response_ind(local_1c);
    *(ushort *)((int)local_1c + 6) = *(ushort *)((int)local_1c + 6) & 0xfff7;
    sm_process_pairing_information(&local_1c);
    break;
  default:
    sm_drop_link(param_1);
    goto LAB_00269622;
  case 5:
    sm_pairing_complete(param_1,*(undefined1 *)(param_3 + 1),1);
    goto LAB_00269622;
  case 0xb:
    if (param_1[0x15] == 0) {
      iVar2 = sm_acl_from_pairing();
      iVar2 = dm_acl_find_by_tbdaddr_acl_type(iVar2 + 8,1);
      uVar3 = 0;
      if (iVar2 != 0) {
        uVar3 = *(undefined2 *)(iVar2 + 0x1a);
      }
      iVar2 = sm_acl_from_pairing(local_1c);
      dm_sm_security_req(0xffff,iVar2 + 8,uVar3,0,*(byte *)(param_3 + 1) | 0x1000,&local_18);
      *(ushort *)((int)local_1c + 6) = *(ushort *)((int)local_1c + 6) | 8;
      sm_handle_security_req(local_18);
      CsrPmemFree(local_18);
      break;
    }
    goto LAB_0026966c;
  case 0xc:
    sm_l2cap_pairing_reqrsp(&local_1c,param_3);
  }
  if (local_1c != (int *)0x0) {
LAB_0026966c:
    if ((*(ushort *)((int)local_1c + 6) & 0xfffb) == 0) {
      iVar2 = *local_1c;
      *(undefined2 *)((int)local_1c + 6) = 7;
      *(undefined1 *)(local_1c + 2) = 1;
      if (iVar2 - 2U < 2) {
        iVar2 = dm_sm_auto_accept_just_works();
        if (iVar2 == 0) {
          send_user_confirmation_request(local_1c);
          goto LAB_00269622;
        }
        iVar2 = *local_1c;
      }
      if (iVar2 == 4) {
        sm_send_passkey_indication(local_1c,(int)local_1c + 0x2e);
      }
      else if (iVar2 == 5) {
        sm_send_passkey_request();
        goto LAB_00269622;
      }
      iVar2 = sm_acl_from_pairing(local_1c);
      if (-1 < (int)((uint)*(ushort *)(iVar2 + 0x1a) << 0x1f)) {
        sm_aes_generate_rand_confirm(local_1c);
      }
    }
  }
LAB_00269622:
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
