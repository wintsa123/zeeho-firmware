// 功能：将调用转交给 FUN_00010774，不传入参数。
// 名称：rtw_run_in_thread_cmd
// 地址：0x13f46
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_run_in_thread_cmd(void)

{
  FUN_00010774();
  return;
}
