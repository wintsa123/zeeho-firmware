// 功能：析构 QProgressBar 对象。
// 名称：~QProgressBar
// 地址：0x418efe0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::~QProgressBar() */

QProgressBar * __thiscall QProgressBar::~QProgressBar(QProgressBar *this)

{
  ~QProgressBar(this);
  operator_delete(this);
  return this;
}
