// 功能：SetupDevicesModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41eacfe0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDevicesModel::qt_metacast(char const*) */

SetupDevicesModel * __thiscall SetupDevicesModel::qt_metacast(SetupDevicesModel *this,char *param_1)

{
  SetupDevicesModel *pSVar1;
  int iVar2;

  pSVar1 = (SetupDevicesModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupDevicesModel");
    if (iVar2 != 0) {
      pSVar1 = (SetupDevicesModel *)QAbstractListModel::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
