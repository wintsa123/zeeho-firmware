// 功能：QImageReader：设置 Quality。
// 名称：setQuality
// 地址：0x41af7ed0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::setQuality(int) */

void __thiscall QImageReader::setQuality(QImageReader *this,int param_1)

{
  *(int *)(*(int *)this + 0x3c) = param_1;
  return;
}
