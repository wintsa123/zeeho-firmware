// 功能：通过过程链接表转发对 QString::append 的调用。
// 名称：append
// 地址：0x20bd0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void QString::append(void)

{
  append();
  return;
}
