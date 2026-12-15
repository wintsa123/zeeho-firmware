// 功能：QImageReader：设置 AutoDetectImageFormat。
// 名称：setAutoDetectImageFormat
// 地址：0x41af7e74
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::setAutoDetectImageFormat(bool) */

void __thiscall QImageReader::setAutoDetectImageFormat(QImageReader *this,bool param_1)

{
  *(bool *)(*(int *)this + 4) = param_1;
  return;
}
