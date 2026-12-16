// 功能：VehicleSignalModuleImpl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x40bb8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModuleImpl::qt_metacast(char const*) */

VehicleSignalModuleImpl * __thiscall
VehicleSignalModuleImpl::qt_metacast(VehicleSignalModuleImpl *this,char *param_1)

{
  VehicleSignalModuleImpl *pVVar1;
  int iVar2;

  pVVar1 = (VehicleSignalModuleImpl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"VehicleSignalModuleImpl");
    if (iVar2 != 0) {
      pVVar1 = (VehicleSignalModuleImpl *)QObject::qt_metacast((char *)this);
      return pVVar1;
    }
    pVVar1 = this;
  }
  return pVVar1;
}
