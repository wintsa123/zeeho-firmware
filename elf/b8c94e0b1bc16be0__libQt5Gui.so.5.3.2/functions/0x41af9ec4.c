// 功能：QImageWriter：设置 Compression。
// 名称：setCompression
// 地址：0x41af9ec4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::setCompression(int) */

void __thiscall QImageWriter::setCompression(QImageWriter *this,int param_1)

{
  *(int *)(*(int *)this + 0x14) = param_1;
  return;
}
