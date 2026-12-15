// 功能：实现 CsrBtAvCmSdsRegisterCfmHandlerCleanup：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmSdsUnRegisterExtReqSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvCmSdsRegisterCfmHandlerCleanup
// 地址：0x1651f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCmSdsRegisterCfmHandlerCleanup(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x774);
  if (*(int *)(iVar2 + 8) == 0xc0000) {
    CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_AV_IFACEQUEUE,*(undefined4 *)(iVar2 + 4),0);
    *(undefined4 *)(param_1 + (*(ushort *)(param_1 + 0x788) + 0x1d8) * 4) =
         *(undefined4 *)(iVar2 + 4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
