// 功能：实现 CsrBtUtilSdrInsertPerformExtendedSearch：解析输入并执行相应处理流程；调用 CsrBtUtilBllGetEntryPtrFromIndexEx、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtUtilSdrInsertPerformExtendedSearch
// 地址：0x28d6a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrInsertPerformExtendedSearch(void)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)CsrBtUtilBllGetEntryPtrFromIndexEx();
  if (piVar2 != (int *)0x0) {
    *(undefined2 *)(*piVar2 + 0xc) = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
