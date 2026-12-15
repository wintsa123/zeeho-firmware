// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00016108
// 地址：0x16108
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001611c) */

void FUN_00016108(void)

{
  __gmon_start__();
  return;
}
