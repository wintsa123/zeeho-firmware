// 功能：VehicleSignalModuleImpl：更新 TirePressureBack。
// 名称：updateTirePressureBack
// 地址：0x40768
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModuleImpl::updateTirePressureBack(float) */

void __thiscall
VehicleSignalModuleImpl::updateTirePressureBack(VehicleSignalModuleImpl *this,float param_1)

{
  float local_14;
  void *local_10;
  float *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,8,&local_10);
  return;
}
