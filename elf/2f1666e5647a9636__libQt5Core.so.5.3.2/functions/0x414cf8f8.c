// 功能：通过过程链接表转发对 QFile::size 的调用。
// 名称：size
// 地址：0x414cf8f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QFile::size(void)

{
  size();
  return;
}
