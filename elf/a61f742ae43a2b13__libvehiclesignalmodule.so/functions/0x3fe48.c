// 功能：通过 Qt 元对象将浮点里程值作为车辆里程更新信号发出。
// 名称：updateMileage
// 地址：0x3fe48
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::updateMileage(float) */

void __thiscall VehicleSignalModule::updateMileage(VehicleSignalModule *this,float param_1)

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
