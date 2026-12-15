// 功能：析构 WidgetListView 对象。
// 名称：~WidgetListView
// 地址：0xa1ee8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WidgetListView::~WidgetListView() */

WidgetListView * __thiscall WidgetListView::~WidgetListView(WidgetListView *this)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__WidgetListView_0018a918;
  local_24 = 1;
  uStack_20 = 0x32f;
  *(undefined ***)this = &PTR_metaObject_0018a848;
  local_1c = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
  local_18 = "virtual WidgetListView::~WidgetListView()";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"~WidgetListView");
  QDebug::operator<<(this_00,0x32f);
  QDebug::~QDebug(aQStack_28);
  BaseView::~BaseView((BaseView *)this);
  return this;
}
