// 功能：析构 VehicleSignalModuleImpl 对象。
// 名称：~VehicleSignalModuleImpl
// 地址：0x303c0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModuleImpl::~VehicleSignalModuleImpl() */

VehicleSignalModuleImpl * __thiscall
VehicleSignalModuleImpl::~VehicleSignalModuleImpl(VehicleSignalModuleImpl *this)

{
  ~VehicleSignalModuleImpl(this);
  operator_delete(this);
  return this;
}
