// 功能：ecDeclarationView：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x80fdc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecDeclarationView::metaObject() const */

undefined ** __thiscall ecDeclarationView::metaObject(ecDeclarationView *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
