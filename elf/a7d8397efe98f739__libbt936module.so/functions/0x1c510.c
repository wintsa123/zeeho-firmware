// 功能：BT936Module：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x1c510
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::metaObject() const */

undefined ** __thiscall BT936Module::metaObject(BT936Module *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
