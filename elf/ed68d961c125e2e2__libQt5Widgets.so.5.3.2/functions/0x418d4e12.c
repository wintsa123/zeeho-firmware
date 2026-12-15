// 功能：析构 QDockWidgetLayout 对象。
// 名称：~QDockWidgetLayout
// 地址：0x418d4e12
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::~QDockWidgetLayout() */

QDockWidgetLayout * __thiscall QDockWidgetLayout::~QDockWidgetLayout(QDockWidgetLayout *this)

{
  ~QDockWidgetLayout(this);
  operator_delete(this);
  return this;
}
