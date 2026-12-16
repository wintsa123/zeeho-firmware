// 功能：析构 VehicleSignalPlugin 对象。
// 名称：~VehicleSignalPlugin
// 地址：0x2d374
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalPlugin::~VehicleSignalPlugin() */

VehicleSignalPlugin * __thiscall
VehicleSignalPlugin::~VehicleSignalPlugin(VehicleSignalPlugin *this)

{
  ~VehicleSignalPlugin(this);
  operator_delete(this);
  return this;
}
