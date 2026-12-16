// 功能：构造 QByteArrayMatcher 对象。
// 名称：QByteArrayMatcher
// 地址：0x414e544a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArrayMatcher::QByteArrayMatcher(QByteArrayMatcher const&) */

QByteArrayMatcher * __thiscall
QByteArrayMatcher::QByteArrayMatcher(QByteArrayMatcher *this,QByteArrayMatcher *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined1 **)(this + 4) = QArrayData::shared_null;
  operator=(this,param_1);
  return this;
}
