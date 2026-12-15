// 功能：构造 QUrl 对象。
// 名称：QUrl
// 地址：0x41565930
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::QUrl(QString const&, QUrl::ParsingMode) */

QUrl * __thiscall QUrl::QUrl(QUrl *this)

{
  *(undefined4 *)this = 0;
  setUrl();
  return this;
}
