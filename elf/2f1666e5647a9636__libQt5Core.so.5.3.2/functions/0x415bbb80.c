// 功能：析构 QTextEncoder 对象。
// 名称：~QTextEncoder
// 地址：0x415bbb80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEncoder::~QTextEncoder() */

QTextEncoder * __thiscall QTextEncoder::~QTextEncoder(QTextEncoder *this)

{
  QTextCodec::ConverterState::~ConverterState((ConverterState *)(this + 4));
  return this;
}
