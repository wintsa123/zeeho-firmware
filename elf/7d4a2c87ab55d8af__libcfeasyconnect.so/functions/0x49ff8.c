// 功能：析构 ClusterView 对象。
// 名称：~ClusterView
// 地址：0x49ff8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ClusterView::~ClusterView() */

ClusterView * __thiscall ClusterView::~ClusterView(ClusterView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_000cc278;
  *(undefined ***)(this + 8) = &PTR__ClusterView_000cc348;
  local_24 = 1;
  uStack_20 = 0x25;
  local_1c = "clusterview/clusterview.cpp";
  local_18 = "virtual ClusterView::~ClusterView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[clusterview]");
  QDebug::operator<<(pQVar1,"~ClusterView");
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x2c) != 0) {
    FUN_00049fb0();
  }
  BaseView::~BaseView((BaseView *)this);
  return this;
}
