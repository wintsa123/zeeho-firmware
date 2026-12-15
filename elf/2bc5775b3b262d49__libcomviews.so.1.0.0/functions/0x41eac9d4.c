// 功能：ComMessage：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x41eac9d4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComMessage::metaObject() const */

undefined ** __thiscall ComMessage::metaObject(ComMessage *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
