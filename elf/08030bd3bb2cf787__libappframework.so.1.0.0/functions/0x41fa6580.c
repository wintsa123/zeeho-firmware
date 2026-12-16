// 功能：ActivityManagerImpl：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x41fa6580
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::metaObject() const */

undefined ** __thiscall spappframework::ActivityManagerImpl::metaObject(ActivityManagerImpl *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
