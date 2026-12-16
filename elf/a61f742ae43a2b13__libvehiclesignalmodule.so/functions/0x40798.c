// 功能：将浮点里程值放入参数表，触发车辆信号实现类的第 9 号 Qt 信号。
// 名称：updateMileage
// 地址：0x40798
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModuleImpl::updateMileage(float) */

void __thiscall VehicleSignalModuleImpl::updateMileage(VehicleSignalModuleImpl *this,float param_1)

{
  float local_14;
  void *local_10;
  float *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,9,&local_10);
  return;
}
