// 功能：QDBusAbstractAdaptor：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x4138a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractAdaptor::metaObject() const */

undefined ** __thiscall QDBusAbstractAdaptor::metaObject(QDBusAbstractAdaptor *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
