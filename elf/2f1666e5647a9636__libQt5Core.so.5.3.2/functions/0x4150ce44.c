// 功能：构造 QStringMatcher 对象。
// 名称：QStringMatcher
// 地址：0x4150ce44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringMatcher::QStringMatcher() */

QStringMatcher * __thiscall QStringMatcher::QStringMatcher(QStringMatcher *this)

{
  *(undefined4 *)this = 0;
  *(undefined1 **)(this + 4) = QArrayData::shared_null;
  *(undefined4 *)(this + 8) = 1;
  memset(this + 0xc,0,0x400);
  return this;
}
