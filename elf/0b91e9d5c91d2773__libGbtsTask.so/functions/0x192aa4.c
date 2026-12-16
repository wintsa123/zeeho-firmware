// 功能：实现 CsrBtSdUtilSearchInstDeinit：清理、释放相关资源或注销对象；调用 CsrSchedTimerCancel、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdUtilSearchInstDeinit
// 地址：0x192aa4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilSearchInstDeinit(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrSchedTimerCancel(*(undefined4 *)(param_1 + 0xc),0);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
