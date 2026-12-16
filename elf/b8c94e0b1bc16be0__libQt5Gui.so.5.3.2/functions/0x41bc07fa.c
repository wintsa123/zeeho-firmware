// 功能：QStyleHints：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x41bc07fa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::metaObject() const */

undefined ** __thiscall QStyleHints::metaObject(QStyleHints *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
