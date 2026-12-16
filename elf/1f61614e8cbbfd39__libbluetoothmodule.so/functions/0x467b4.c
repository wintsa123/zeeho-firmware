// 功能：btServiceGattCbk：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x467b4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceGattCbk::metaObject() const */

undefined ** __thiscall btServiceGattCbk::metaObject(btServiceGattCbk *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
