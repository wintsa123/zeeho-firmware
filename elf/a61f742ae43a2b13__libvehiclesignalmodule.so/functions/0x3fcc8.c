// 功能：VehicleSignalModule：更新 ElectricDistanceRemain。
// 名称：updateElectricDistanceRemain
// 地址：0x3fcc8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::updateElectricDistanceRemain(int) */

void __thiscall
VehicleSignalModule::updateElectricDistanceRemain(VehicleSignalModule *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
