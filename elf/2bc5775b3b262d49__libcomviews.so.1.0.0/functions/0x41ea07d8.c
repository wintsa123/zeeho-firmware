// 功能：析构 SetupDevicesModel 对象。
// 名称：~SetupDevicesModel
// 地址：0x41ea07d8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDevicesModel::~SetupDevicesModel() */

SetupDevicesModel * __thiscall SetupDevicesModel::~SetupDevicesModel(SetupDevicesModel *this)

{
  ~SetupDevicesModel(this);
  operator_delete(this,0x44);
  return this;
}
