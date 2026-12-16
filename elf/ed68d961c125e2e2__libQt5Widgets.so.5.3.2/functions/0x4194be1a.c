// 功能：析构 QTableWidget 对象。
// 名称：~QTableWidget
// 地址：0x4194be1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::~QTableWidget() */

QTableWidget * __thiscall QTableWidget::~QTableWidget(QTableWidget *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2de84;
  *(undefined ***)(this + 8) = &PTR__QTableWidget_41a2e00c;
  QTableView::~QTableView((QTableView *)this);
  return this;
}
