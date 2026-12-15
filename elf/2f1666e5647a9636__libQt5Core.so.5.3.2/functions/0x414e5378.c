// 功能：构造 QByteArrayMatcher 对象。
// 名称：QByteArrayMatcher
// 地址：0x414e5378
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArrayMatcher::QByteArrayMatcher() */

QByteArrayMatcher * __thiscall QByteArrayMatcher::QByteArrayMatcher(QByteArrayMatcher *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined1 **)(this + 4) = QArrayData::shared_null;
  memset(this + 8,0,0x100);
  return this;
}
