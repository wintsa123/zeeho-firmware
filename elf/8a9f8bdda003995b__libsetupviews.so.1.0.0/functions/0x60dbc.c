// 功能：通过过程链接表转发对 QString::clear 的调用。
// 名称：clear
// 地址：0x60dbc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QString::clear(void)

{
  clear();
  return;
}
