// 功能：QMetaProperty：通知 SignalIndex。
// 名称：notifySignalIndex
// 地址：0x4159dd24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::notifySignalIndex() const */

int __thiscall QMetaProperty::notifySignalIndex(QMetaProperty *this)

{
  int iVar1;
  int iVar2;

  iVar1 = hasNotifySignal(this);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(*(QMetaObject **)this + 8);
    iVar2 = *(int *)(iVar1 + (*(int *)(iVar1 + 0x18) * 3 + *(int *)(this + 8) +
                             *(int *)(iVar1 + 0x1c)) * 4);
    iVar1 = QMetaObject::methodOffset(*(QMetaObject **)this);
    iVar1 = iVar1 + iVar2;
  }
  return iVar1;
}
