// 功能：VehicleSignalModuleImpl：更新 DriveDistance。
// 名称：updateDriveDistance
// 地址：0x40708
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModuleImpl::updateDriveDistance(int) */

void __thiscall
VehicleSignalModuleImpl::updateDriveDistance(VehicleSignalModuleImpl *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,6,&local_10);
  return;
}
