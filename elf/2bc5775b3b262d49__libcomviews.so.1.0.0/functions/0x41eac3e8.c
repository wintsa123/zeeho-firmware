// 功能：ComVolumeView：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x41eac3e8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::metaObject() const */

undefined ** __thiscall ComVolumeView::metaObject(ComVolumeView *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
