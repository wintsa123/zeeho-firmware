// 功能：通过过程链接表转发对 warn 的调用。
// 名称：warn
// 地址：0x15c58
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void warn(void)

{
  warn();
  return;
}
