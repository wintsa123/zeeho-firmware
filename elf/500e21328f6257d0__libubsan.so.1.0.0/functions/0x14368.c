// 功能：通过过程链接表转发对 real_clock_gettime 的调用。
// 名称：real_clock_gettime
// 地址：0x14368
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void real_clock_gettime(void)

{
  real_clock_gettime();
  return;
}
