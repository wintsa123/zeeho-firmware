// 功能：实现 sm_l2cap_pairing_reqrsp：处理相关业务逻辑；调用 sm_acl_from_pairing、sm_aes_pack_pairing、sm_process_pairing_information、sm_l2cap_datawrite_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_l2cap_pairing_reqrsp
// 地址：0x26a438
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_l2cap_pairing_reqrsp(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  iVar2 = sm_acl_from_pairing(iVar4);
  if ((*(ushort *)(iVar2 + 0x1a) & 1) == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
  *param_2 = uVar3;
  sm_aes_pack_pairing(iVar4 + 0x3e,param_2);
  iVar2 = sm_acl_from_pairing(iVar4);
  if (((int)((uint)*(ushort *)(iVar2 + 0x1a) << 0x1f) < 0) &&
     (iVar2 = sm_process_pairing_information(param_1), iVar2 == 0)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    sm_l2cap_datawrite_req(iVar4,param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
