// 功能：DashClustorPlugin：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x3e1c4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorPlugin::metaObject() const */

undefined ** __thiscall DashClustorPlugin::metaObject(DashClustorPlugin *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
