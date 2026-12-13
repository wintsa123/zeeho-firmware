// 功能：通过过程链接表转发对 direct_geteuid 的调用。
// 名称：direct_geteuid
// 地址：0x31180
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_geteuid(void)

{
  direct_geteuid();
  return;
}
