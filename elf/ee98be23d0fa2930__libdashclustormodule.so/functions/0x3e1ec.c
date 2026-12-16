// 功能：DashClustorModule：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x3e1ec
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::metaObject() const */

undefined ** __thiscall DashClustorModule::metaObject(DashClustorModule *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
