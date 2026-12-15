// 功能：DeviceListModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1863a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::qt_metacast(char const*) */

DeviceListModel * __thiscall DeviceListModel::qt_metacast(DeviceListModel *this,char *param_1)

{
  DeviceListModel *pDVar1;
  int iVar2;

  pDVar1 = (DeviceListModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DeviceListModel");
    if (iVar2 != 0) {
      pDVar1 = (DeviceListModel *)QAbstractListModel::qt_metacast((char *)this);
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
