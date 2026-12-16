// 功能：BaseRule：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x5f56c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* BaseRule::metaObject() const */

undefined ** __thiscall BaseRule::metaObject(BaseRule *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
