// 功能：VehicleSignalPlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x40518
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalPlugin::qt_metacast(char const*) */

VehicleSignalPlugin * __thiscall
VehicleSignalPlugin::qt_metacast(VehicleSignalPlugin *this,char *param_1)

{
  VehicleSignalPlugin *pVVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    this = (VehicleSignalPlugin *)0x0;
  }
  else {
    iVar2 = strcmp(param_1,"VehicleSignalPlugin");
    if ((iVar2 != 0) && (iVar2 = strcmp(param_1,"module/0.1"), iVar2 != 0)) {
      pVVar1 = (VehicleSignalPlugin *)QObject::qt_metacast((char *)this);
      return pVVar1;
    }
  }
  return this;
}
