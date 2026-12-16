// 功能：BT936Plugin：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x1c4e8
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Plugin::metaObject() const */

undefined ** __thiscall BT936Plugin::metaObject(BT936Plugin *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
