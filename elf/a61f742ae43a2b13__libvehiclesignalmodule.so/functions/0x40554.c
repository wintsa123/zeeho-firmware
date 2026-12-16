// 功能：VehicleSignalModule：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x40554
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::qt_metacast(char const*) */

VehicleSignalModule * __thiscall
VehicleSignalModule::qt_metacast(VehicleSignalModule *this,char *param_1)

{
  VehicleSignalModule *pVVar1;
  int iVar2;

  pVVar1 = (VehicleSignalModule *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"VehicleSignalModule");
    if (iVar2 != 0) {
      pVVar1 = (VehicleSignalModule *)QObject::qt_metacast((char *)this);
      return pVVar1;
    }
    pVVar1 = this;
  }
  return pVVar1;
}
