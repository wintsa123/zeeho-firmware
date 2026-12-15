// 功能：btServiceaAudioCbk：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x46714
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceaAudioCbk::metaObject() const */

undefined ** __thiscall btServiceaAudioCbk::metaObject(btServiceaAudioCbk *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
