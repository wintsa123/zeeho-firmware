// 功能：通过过程链接表转发对 QImage::setColorTable 的调用。
// 名称：setColorTable
// 地址：0x196c4
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void QImage::setColorTable(void)

{
  setColorTable();
  return;
}
