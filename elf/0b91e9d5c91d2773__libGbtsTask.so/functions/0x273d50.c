// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 timer_cancel、CsrMblkDestroy、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00273d50
// 地址：0x273d50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00273d50(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  timer_cancel(param_1 + 0xc);
  CsrMblkDestroy(*(undefined4 *)(param_1 + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
