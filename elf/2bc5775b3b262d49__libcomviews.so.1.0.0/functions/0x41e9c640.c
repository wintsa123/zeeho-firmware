// 功能：析构 ReverseView 对象。
// 名称：~ReverseView
// 地址：0x41e9c640
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ReverseView::~ReverseView() */

ReverseView * __thiscall ReverseView::~ReverseView(ReverseView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_41f04a44;
  *(undefined ***)(this + 8) = &PTR__ReverseView_41f04b14;
  local_24 = 1;
  uStack_20 = 0x11;
  local_1c = "base/reverseview.cpp";
  local_18 = "virtual ReverseView::~ReverseView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ReverseView]");
  QDebug::operator<<(pQVar1,"[Note]ReverseView Out");
  QDebug::~QDebug(aQStack_28);
  QWidget::~QWidget((QWidget *)this);
  return this;
}
