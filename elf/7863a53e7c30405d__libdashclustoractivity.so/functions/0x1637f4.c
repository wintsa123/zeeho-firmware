// 功能：析构 DeviceListDelegate 对象。
// 名称：~DeviceListDelegate
// 地址：0x1637f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListDelegate::~DeviceListDelegate() */

DeviceListDelegate * __thiscall DeviceListDelegate::~DeviceListDelegate(DeviceListDelegate *this)

{
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_0212fae4;
  local_24 = 1;
  uStack_20 = 0x38;
  local_1c = "../Menu/UiCommon/DeviceListView.cpp";
  local_18 = "virtual DeviceListDelegate::~DeviceListDelegate()";
  local_14 = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_28,"DeviceListDelegate::~DeviceListDelegate");
  QDebug::~QDebug(aQStack_28);
  QStyledItemDelegate::~QStyledItemDelegate((QStyledItemDelegate *)this);
  return this;
}
