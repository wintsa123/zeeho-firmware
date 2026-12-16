// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x2f2c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f2dc) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
