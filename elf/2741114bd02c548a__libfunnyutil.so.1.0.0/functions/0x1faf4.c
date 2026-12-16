// 功能：QFunnyPlayerSession：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x1faf4
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::metaObject() const */

undefined ** __thiscall QFunnyPlayerSession::metaObject(QFunnyPlayerSession *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
