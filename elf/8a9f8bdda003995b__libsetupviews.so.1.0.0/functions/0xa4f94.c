// 功能：SetupEqView：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0xa4f94
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::metaObject() const */

undefined ** __thiscall SetupEqView::metaObject(SetupEqView *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
