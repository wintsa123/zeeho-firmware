// 功能：VehicleSignalModule：更新 TirePressureFront。
// 名称：updateTirePressureFront
// 地址：0x3fde8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::updateTirePressureFront(float) */

void __thiscall
VehicleSignalModule::updateTirePressureFront(VehicleSignalModule *this,float param_1)

{
  float local_14;
  void *local_10;
  float *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,7,&local_10);
  return;
}
