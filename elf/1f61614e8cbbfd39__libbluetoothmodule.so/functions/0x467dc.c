// 功能：BlueToothModuleImpl：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x467dc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::metaObject() const */

undefined ** __thiscall BlueToothModuleImpl::metaObject(BlueToothModuleImpl *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
