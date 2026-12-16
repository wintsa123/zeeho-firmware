// 功能：实现 CsrBtGattAppFreeDbCharacList：清理、释放相关资源或注销对象；调用 CsrCmnListDeinit、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattAppFreeDbCharacList
// 地址：0x2cf6e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAppFreeDbCharacList(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrCmnListDeinit(param_1 + 0x24);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 0x20));
  return;
}
