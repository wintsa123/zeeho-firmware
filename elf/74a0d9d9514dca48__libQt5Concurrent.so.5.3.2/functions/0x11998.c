// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x11998
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000119ac) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
