// 功能：BtPhoneModule：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x4656c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneModule::metaObject() const */

undefined ** __thiscall BtPhoneModule::metaObject(BtPhoneModule *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
