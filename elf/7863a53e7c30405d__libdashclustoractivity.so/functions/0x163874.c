// 功能：析构 DeviceListView 对象。
// 名称：~DeviceListView
// 地址：0x163874
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListView::~DeviceListView() */

DeviceListView * __thiscall DeviceListView::~DeviceListView(DeviceListView *this)

{
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_0212f884;
  *(undefined **)(this + 8) = &DAT_0212f9fc;
  local_24 = 1;
  uStack_20 = 0x28f;
  local_1c = "../Menu/UiCommon/DeviceListView.cpp";
  local_18 = "virtual DeviceListView::~DeviceListView()";
  local_14 = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_28,"DeviceListView::~DeviceListView");
  QDebug::~QDebug(aQStack_28);
  QString::~QString((QString *)(this + 0x1c));
  QString::~QString((QString *)(this + 0x18));
  QTableView::~QTableView((QTableView *)this);
  return this;
}
