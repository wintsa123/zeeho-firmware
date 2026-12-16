// 功能：析构 QTextBrowser 对象。
// 名称：~QTextBrowser
// 地址：0x418fe9ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::~QTextBrowser() */

QTextBrowser * __thiscall QTextBrowser::~QTextBrowser(QTextBrowser *this)

{
  ~QTextBrowser(this);
  operator_delete(this);
  return this;
}
