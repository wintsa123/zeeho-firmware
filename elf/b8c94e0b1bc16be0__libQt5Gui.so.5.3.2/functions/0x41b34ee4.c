// 功能：QAbstractTextDocumentLayout：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x41b34ee4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::metaObject() const */

undefined ** __thiscall QAbstractTextDocumentLayout::metaObject(QAbstractTextDocumentLayout *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
