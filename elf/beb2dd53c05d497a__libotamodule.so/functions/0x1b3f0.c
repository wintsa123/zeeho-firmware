// 功能：OTAModulePlugin：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x1b3f0
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModulePlugin::metaObject() const */

undefined ** __thiscall OTAModulePlugin::metaObject(OTAModulePlugin *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
