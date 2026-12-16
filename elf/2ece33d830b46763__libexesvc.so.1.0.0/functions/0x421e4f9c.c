// 功能：SvcControl：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x421e4f9c
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* SvcControl::metaObject() const */

undefined ** __thiscall SvcControl::metaObject(SvcControl *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
