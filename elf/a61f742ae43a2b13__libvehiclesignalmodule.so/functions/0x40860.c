// 功能：VehicleSignalModuleImpl：更新 EngineOil。
// 名称：updateEngineOil
// 地址：0x40860
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModuleImpl::updateEngineOil(float) */

void __thiscall
VehicleSignalModuleImpl::updateEngineOil(VehicleSignalModuleImpl *this,float param_1)

{
  float local_14;
  void *local_10;
  float *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xd,&local_10);
  return;
}
