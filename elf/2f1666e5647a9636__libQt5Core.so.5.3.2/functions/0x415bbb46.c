// 功能：构造 QTextEncoder 对象。
// 名称：QTextEncoder
// 地址：0x415bbb46
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEncoder::QTextEncoder(QTextCodec const*, QFlags<QTextCodec::ConversionFlag>) */

void __thiscall QTextEncoder::QTextEncoder(QTextEncoder *this,undefined4 param_1,undefined4 param_3)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)(this + 4) = param_3;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}
