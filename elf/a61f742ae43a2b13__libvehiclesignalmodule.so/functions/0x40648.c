// 功能：VehicleSignalModuleImpl：更新 CurrentSpeend。
// 名称：updateCurrentSpeend
// 地址：0x40648
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModuleImpl::updateCurrentSpeend(int) */

void __thiscall
VehicleSignalModuleImpl::updateCurrentSpeend(VehicleSignalModuleImpl *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
