// 功能：Api_VeData：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x21144
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::metaObject() const */

undefined ** __thiscall Api_VeData::metaObject(Api_VeData *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
