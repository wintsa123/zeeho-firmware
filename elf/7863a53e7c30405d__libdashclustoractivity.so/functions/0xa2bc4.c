// 功能：通过过程链接表转发对 DeviceListModel::InsertRow 的调用。
// 名称：InsertRow
// 地址：0xa2bc4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
DeviceListModel::InsertRow(DeviceListModel *this,int param_1,DeviceListItemData *param_2)

{
  InsertRow(this,param_1,param_2);
  return;
}
