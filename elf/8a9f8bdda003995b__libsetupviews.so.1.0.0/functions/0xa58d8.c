// 功能：SetupDisplayView：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0xa58d8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplayView::metaObject() const */

undefined ** __thiscall SetupDisplayView::metaObject(SetupDisplayView *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
