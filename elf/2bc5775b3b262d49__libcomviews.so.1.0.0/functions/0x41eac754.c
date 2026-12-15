// 功能：SPVideoWidget：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x41eac754
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SPVideoWidget::metaObject() const */

undefined ** __thiscall SPVideoWidget::metaObject(SPVideoWidget *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
