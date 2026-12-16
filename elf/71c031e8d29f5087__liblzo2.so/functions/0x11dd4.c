// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x11dd4
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011de8) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
