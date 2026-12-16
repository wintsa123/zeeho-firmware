// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x420548c0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420548d4) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
