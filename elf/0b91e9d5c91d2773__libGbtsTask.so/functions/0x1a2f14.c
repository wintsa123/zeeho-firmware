// 功能：实现 CsrBtCmSmBondingCancelReqHandler：处理相关业务逻辑；调用 CsrBtBdAddrEq、dm_sm_bonding_cancel_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSmBondingCancelReqHandler
// 地址：0x1a2f14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmBondingCancelReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  iVar2 = *param_1;
  local_1c = __stack_chk_guard;
  iVar1 = CsrBtBdAddrEq(param_1 + 0x2c,(undefined4 *)(iVar2 + 4));
  if ((iVar1 != 0) && (param_1[3] != 0x2c)) {
    local_24 = *(undefined4 *)(iVar2 + 4);
    uStack_20 = *(undefined4 *)(iVar2 + 8);
    local_28[0] = *(undefined1 *)(iVar2 + 0xd);
    dm_sm_bonding_cancel_req(local_28,*(undefined1 *)(iVar2 + 0xc),0);
    *(undefined1 *)((int)param_1 + 0x12) = 1;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
