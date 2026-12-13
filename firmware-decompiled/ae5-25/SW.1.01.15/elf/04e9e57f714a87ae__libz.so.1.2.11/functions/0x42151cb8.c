// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x42151cb8
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x42151ccc) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
