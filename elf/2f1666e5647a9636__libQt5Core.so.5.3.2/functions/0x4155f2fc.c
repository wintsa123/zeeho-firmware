// 功能：析构 QTextStream 对象。
// 名称：~QTextStream
// 地址：0x4155f2fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::~QTextStream() */

QTextStream * __thiscall QTextStream::~QTextStream(QTextStream *this)

{
  ~QTextStream(this);
  operator_delete(this);
  return this;
}
