// 功能：VehicleSignalModuleImpl：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x405c4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModuleImpl::metaObject() const */

undefined ** __thiscall VehicleSignalModuleImpl::metaObject(VehicleSignalModuleImpl *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
