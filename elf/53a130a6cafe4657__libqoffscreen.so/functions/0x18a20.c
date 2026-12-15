// 功能：通过过程链接表转发对 QString::compare 的调用。
// 名称：compare
// 地址：0x18a20
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void QString::compare(void)

{
  compare();
  return;
}
