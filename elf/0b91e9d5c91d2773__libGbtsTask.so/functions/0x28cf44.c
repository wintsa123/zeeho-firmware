// 功能：实现 CsrBtUtilSdrPerformExtendedSearch：解析输入并执行相应处理流程；调用 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilBllGetEntryPtrFromIndexEx、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtUtilSdrPerformExtendedSearch
// 地址：0x28cf44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrPerformExtendedSearch(int param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  if ((((param_1 == 0) || (uVar3 = CsrBtUtilBllGetNofEntriesEx(), uVar3 <= param_2)) ||
      (piVar4 = (int *)CsrBtUtilBllGetEntryPtrFromIndexEx(param_1,param_2), piVar4 == (int *)0x0))
     || (*piVar4 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = *(short *)(*piVar4 + 0xc) == 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
