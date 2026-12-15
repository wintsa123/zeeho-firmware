// 功能：InfoModule：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x4209af58
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::metaObject() const */

undefined ** __thiscall InfoModule::metaObject(InfoModule *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
