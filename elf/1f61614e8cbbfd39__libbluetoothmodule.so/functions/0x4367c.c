// 功能：BlueToothModule：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x4367c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::metaObject() const */

undefined ** __thiscall BlueToothModule::metaObject(BlueToothModule *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
