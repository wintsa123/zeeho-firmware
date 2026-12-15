// 功能：构造 QDataStream 对象。
// 名称：QDataStream
// 地址：0x4154f5f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::QDataStream() */

void __thiscall QDataStream::QDataStream(QDataStream *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0xf;
  *(undefined2 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}
