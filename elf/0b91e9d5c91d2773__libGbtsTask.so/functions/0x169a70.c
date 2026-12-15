// 功能：实现 CsrBtAvIsCleanUpFinished：清理、释放相关资源或注销对象；调用 __stack_chk_fail，操作全局量 LAB_00169aa4，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvIsCleanUpFinished
// 地址：0x169a70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvIsCleanUpFinished(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)(param_1 + 0x75c);
  do {
    piVar2 = piVar2 + 1;
    if (*piVar2 != 0) goto LAB_00169aa4;
  } while (piVar2 != (int *)(param_1 + 0x76c));
  if ((*(int *)(param_1 + 0x6f8) == 0) && (*(int *)(param_1 + 0x730) == 0)) {
    *(undefined4 *)(param_1 + 0x770) = 1;
  }
LAB_00169aa4:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
