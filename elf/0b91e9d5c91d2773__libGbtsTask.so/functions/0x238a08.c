// 功能：实现 CsrBtMapsAbortIndSerFree：处理异常、断言或终止执行流程；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMapsAbortIndSerFree
// 地址：0x238a08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapsAbortIndSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 8) != 0) {
    CsrPmemFree();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
