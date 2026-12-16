// 功能：实现 CsrBtSdGattDbDeallocateInstance：处理相关业务逻辑；调用 CsrCmnListDeinit、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdGattDbDeallocateInstance
// 地址：0x1955c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattDbDeallocateInstance(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    return;
  }
  CsrCmnListDeinit();
  CsrCmnListDeinit(param_1 + 0x18);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
