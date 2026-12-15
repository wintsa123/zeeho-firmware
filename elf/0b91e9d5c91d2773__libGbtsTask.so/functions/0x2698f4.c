// 功能：实现 sm_pdu_from_air：处理相关业务逻辑；调用 sm_drop_link、sm_pairing_failed、sm_acl_from_pairing、sm_l2cap_pairing_rand、CsrMemDup，操作全局量 DAT_0031ebb0、LAB_000e8464，按多分支选择处理路径，读写参数对象字段。
// 名称：sm_pdu_from_air
// 地址：0x2698f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_pdu_from_air(int *param_1,int *param_2,int *param_3)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined2 uVar11;
  int iVar12;
  undefined1 auStack_2c [4];
  uint uStack_28;
  undefined4 *puStack_24;
  int *piStack_20;
  int *local_1c;
  undefined4 uStack_18;

  piVar4 = __stack_chk_guard;
  local_1c = __stack_chk_guard;
  uVar3 = *(ushort *)((int)param_1 + 6);
  uVar10 = 1 << (*(ushort *)(sm_event_pos + (int)param_2 * 2) - 1 & 0xff);
  if (((uVar3 & uVar10) == 0) || ((uVar3 & *(ushort *)(&DAT_0031ebb0 + (int)param_2 * 2)) != 0)) {
LAB_000e8464:
    local_1c = __stack_chk_guard;
    sm_drop_link(param_1);
    return;
  }
  cVar1 = (char)param_1[2];
  *(ushort *)((int)param_1 + 6) = uVar3 & ~(ushort)uVar10;
  piVar5 = __stack_chk_guard;
  if (cVar1 == '\x01') {
    if (piVar4 != __stack_chk_guard) goto LAB_00269996;
    local_1c = __stack_chk_guard;
    switch(param_2) {
    case (int *)0x3:
      if (*(short *)((int)param_1 + 6) < 0) {
        sm_pairing_failed(param_1,(char)param_1[3]);
        return;
      }
      iVar12 = param_3[1];
      iVar9 = param_3[2];
      iVar8 = param_3[3];
      *(int *)((int)param_1 + 0x1e) = *param_3;
      *(int *)((int)param_1 + 0x22) = iVar12;
      *(int *)((int)param_1 + 0x26) = iVar9;
      *(int *)((int)param_1 + 0x2a) = iVar8;
      iVar9 = sm_acl_from_pairing();
      if (-1 < (int)((uint)*(ushort *)(iVar9 + 0x1a) << 0x1f)) {
        if (local_1c == __stack_chk_guard) {
          sm_l2cap_pairing_rand(param_1);
          return;
        }
        goto LAB_0026985c;
      }
      iVar9 = (uint)*(ushort *)((int)param_1 + 6) << 0x18;
joined_r0x002697ba:
      if (iVar9 < 0) {
        if (local_1c == __stack_chk_guard) {
          return;
        }
        goto LAB_0026985c;
      }
      break;
    case (int *)0x4:
      uVar6 = CsrMemDup(param_3,0x10);
      sm_aes_generate_confirm_rand_xor_p1(param_1,auStack_2c,uVar6);
      FUN_0026be6c(auStack_2c,(int)param_1 + 0x2e,param_1,uVar6,10);
      if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(0);
      }
      return;
    case (int *)0x5:
      uVar7 = *(undefined1 *)((int)param_3 + 1);
LAB_000e2754:
      sm_pairing_complete(param_1,uVar7,1);
      return;
    default:
      goto LAB_000e8464;
    case (int *)0xd:
      if (param_3 != (int *)0x0) {
        iVar9 = *param_3;
        *(short *)((int)param_1 + 0x2e) = (short)iVar9;
        *(short *)(param_1 + 0xc) = (short)((uint)iVar9 >> 0x10);
      }
      iVar9 = sm_acl_from_pairing(param_1);
      if ((int)((uint)*(ushort *)(iVar9 + 0x1a) << 0x1f) < 0) {
        iVar9 = (uint)*(ushort *)((int)param_1 + 6) << 0x1f;
        goto joined_r0x002697ba;
      }
    }
    if (local_1c == __stack_chk_guard) {
      sm_aes_generate_rand_confirm(param_1);
      return;
    }
LAB_0026985c:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (cVar1 != '\0') {
    if (cVar1 == '\x02') {
      if (piVar4 == __stack_chk_guard) {
        switch(param_2) {
        case (int *)0x6:
        case (int *)0x7:
        case (int *)0x8:
        case (int *)0x9:
        case (int *)0xa:
        case (int *)0xe:
          piStack_20 = param_2;
          local_1c = param_3;
          sm_send_keys_to_peer(param_1);
          param_2 = piStack_20;
          param_3 = local_1c;
        case (int *)0xf:
          sm_send_keys_to_host(param_1,param_2,param_3);
          sVar2 = *(short *)((int)param_1 + 6);
          break;
        default:
          sm_drop_link(param_1);
          sVar2 = *(short *)((int)param_1 + 6);
        }
        if (sVar2 == 0) {
          if (piVar5 == __stack_chk_guard) {
            uVar7 = 0;
            goto LAB_000e2754;
          }
        }
        else if (piVar5 == __stack_chk_guard) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
    else if (piVar4 == __stack_chk_guard) {
      return;
    }
LAB_00269996:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (piVar4 != __stack_chk_guard) goto LAB_00269996;
  local_1c = param_1;
  switch(param_2) {
  case (int *)0x1:
    piStack_20 = param_3;
    iVar9 = sm_check_smp_timeout(param_1);
    if (iVar9 != 0) goto LAB_00269622;
    sm_aes_pack_pairing((int)local_1c + 0x3e,piStack_20);
    if (local_1c[0x15] == 0) {
      uVar6 = sm_acl_from_pairing();
      iVar9 = dm_acl_lock(uVar6,0,1);
      if (iVar9 == 2) {
        sm_pairing_failed(local_1c,8);
        goto LAB_00269622;
      }
    }
    send_dm_sm_io_capability_response_ind(local_1c);
    send_dm_sm_io_capability_request_ind(local_1c);
    break;
  case (int *)0x2:
    sm_aes_pack_pairing((int)param_1 + 0x3e,param_3);
    send_dm_sm_io_capability_response_ind(local_1c);
    *(ushort *)((int)local_1c + 6) = *(ushort *)((int)local_1c + 6) & 0xfff7;
    sm_process_pairing_information(&local_1c);
    break;
  default:
    sm_drop_link(param_1);
    goto LAB_00269622;
  case (int *)0x5:
    sm_pairing_complete(param_1,*(undefined1 *)((int)param_3 + 1),1);
    goto LAB_00269622;
  case (int *)0xb:
    if (param_1[0x15] == 0) {
      piStack_20 = param_3;
      iVar9 = sm_acl_from_pairing();
      iVar9 = dm_acl_find_by_tbdaddr_acl_type(iVar9 + 8,1);
      uVar11 = 0;
      if (iVar9 != 0) {
        uVar11 = *(undefined2 *)(iVar9 + 0x1a);
      }
      iVar9 = sm_acl_from_pairing(local_1c);
      puStack_24 = &uStack_18;
      uStack_28 = *(byte *)((int)piStack_20 + 1) | 0x1000;
      dm_sm_security_req(0xffff,iVar9 + 8,uVar11,0);
      *(ushort *)((int)local_1c + 6) = *(ushort *)((int)local_1c + 6) | 8;
      sm_handle_security_req(uStack_18);
      CsrPmemFree(uStack_18);
      break;
    }
    goto LAB_0026966c;
  case (int *)0xc:
    sm_l2cap_pairing_reqrsp(&local_1c,param_3);
  }
  if (local_1c != (int *)0x0) {
LAB_0026966c:
    if ((*(ushort *)((int)local_1c + 6) & 0xfffb) == 0) {
      iVar9 = *local_1c;
      *(undefined2 *)((int)local_1c + 6) = 7;
      *(undefined1 *)(local_1c + 2) = 1;
      if (iVar9 - 2U < 2) {
        iVar9 = dm_sm_auto_accept_just_works();
        if (iVar9 == 0) {
          send_user_confirmation_request(local_1c);
          goto LAB_00269622;
        }
        iVar9 = *local_1c;
      }
      if (iVar9 == 4) {
        sm_send_passkey_indication(local_1c,(int)local_1c + 0x2e);
      }
      else if (iVar9 == 5) {
        sm_send_passkey_request();
        goto LAB_00269622;
      }
      iVar9 = sm_acl_from_pairing(local_1c);
      if (-1 < (int)((uint)*(ushort *)(iVar9 + 0x1a) << 0x1f)) {
        sm_aes_generate_rand_confirm(local_1c);
      }
    }
  }
LAB_00269622:
  if (piVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
