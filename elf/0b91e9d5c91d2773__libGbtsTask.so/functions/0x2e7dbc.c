// 功能：实现 CsrBtHoghClearSavedPrims：清理、释放相关资源或注销对象；调用 CsrCmnListElementGetFirst、CsrBtHoghProcessReadConfirm、CsrBtHoghProcessWriteConfirm、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHoghClearSavedPrims
// 地址：0x2e7dbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghClearSavedPrims(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  while (iVar2 = CsrCmnListElementGetFirst(param_1 + 0x70), iVar2 != 0) {
    CsrBtHoghProcessReadConfirm(param_1,*(undefined2 *)(iVar2 + 10),0,0,param_2,param_3);
  }
  while (iVar2 = CsrCmnListElementGetFirst(param_1 + 0x88), iVar2 != 0) {
    CsrBtHoghProcessWriteConfirm(param_1,*(undefined2 *)(iVar2 + 10),param_2,param_3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
