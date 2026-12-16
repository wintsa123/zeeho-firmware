// 功能：析构 QListWidget 对象。
// 名称：~QListWidget
// 地址：0x4194878c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::~QListWidget() */

QListWidget * __thiscall QListWidget::~QListWidget(QListWidget *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2dc18;
  *(undefined ***)(this + 8) = &PTR__QListWidget_41a2dda0;
  QListView::~QListView((QListView *)this);
  return this;
}
