// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x11cc8
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011cdc) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
