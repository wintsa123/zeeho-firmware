// 功能：通过过程链接表转发对 QBuffer::open 的调用。
// 名称：open
// 地址：0x119f4
// 组件：libqico.so
// 反编译器：Ghidra 12.2

void QBuffer::open(void)

{
  open();
  return;
}
