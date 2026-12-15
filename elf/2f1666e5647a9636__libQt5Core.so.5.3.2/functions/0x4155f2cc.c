// 功能：析构 QTextStream 对象。
// 名称：~QTextStream
// 地址：0x4155f2cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::~QTextStream() */

QTextStream * __thiscall QTextStream::~QTextStream(QTextStream *this)

{
  *(undefined ***)this = &PTR__QTextStream_417871d8;
  if (*(int *)(*(int *)(*(int *)(this + 4) + 0x5c) + 4) != 0) {
    FUN_4155ecfc();
  }
  FUN_4155fd3c(*(undefined4 *)(this + 4));
  return this;
}
