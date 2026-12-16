// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x15b2c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015b40) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
