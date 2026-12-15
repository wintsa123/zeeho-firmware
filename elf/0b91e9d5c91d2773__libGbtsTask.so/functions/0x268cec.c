// 功能：实现 sm_pairing_complete：处理相关业务逻辑；调用 sm_transport_from_pairing、sm_send_pairing_complete、sm_acl_from_pairing、sm_send_smp_over_bredr_complete、sm_unlock_acl，根据条件分支处理，读写参数对象字段。
// 名称：sm_pairing_complete
// 地址：0x268cec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_pairing_complete(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  if (param_1 == 0) {
    return;
  }
  iVar3 = sm_transport_from_pairing();
  if (iVar3 == 1) {
    sm_send_pairing_complete(param_1,param_2,param_3);
  }
  else if (iVar3 == 0) {
    iVar3 = sm_acl_from_pairing(param_1);
    *(ushort *)(iVar3 + 0x48) = *(ushort *)(iVar3 + 0x48) & 0xff7f;
    sm_send_smp_over_bredr_complete(param_1,param_2,param_3);
    iVar3 = sm_acl_from_pairing(param_1);
    uVar1 = *(ushort *)(iVar3 + 0x1a);
    if ((uVar1 & 1) == 0) {
      iVar3 = sm_acl_from_pairing(param_1);
      sm_unlock_acl(iVar3 + 8,uVar1 & 1,1);
    }
    else {
      iVar3 = sm_acl_from_pairing(param_1);
      sm_unlock_acl(iVar3 + 8,0,0);
    }
  }
  if (*(short *)(param_1 + 4) != 0) {
    L2CA_UnmapFixedCidReq();
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  sm_free(param_1);
  return;
}
