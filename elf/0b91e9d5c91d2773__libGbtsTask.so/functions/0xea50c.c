// 功能：将调用转交给 get_time_s，不传入参数。
// 名称：get_run_time_s
// 地址：0xea50c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000ea52e) */

void get_run_time_s(void)

{
  get_time_s();
  return;
}
