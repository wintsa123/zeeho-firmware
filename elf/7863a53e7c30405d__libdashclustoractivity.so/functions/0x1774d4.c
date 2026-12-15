// 功能：析构 BaseView 对象。
// 名称：~BaseView
// 地址：0x1774d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseView::~BaseView() */

BaseView * __thiscall BaseView::~BaseView(BaseView *this)

{
  *(code **)this = QMapDataBase::createData;
  *(undefined4 *)(this + 8) = 0x213933c;
  QString::~QString((QString *)(this + 0x18));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
