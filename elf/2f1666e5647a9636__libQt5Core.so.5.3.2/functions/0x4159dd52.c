// 功能：QMetaProperty：通知 信号。
// 名称：notifySignal
// 地址：0x4159dd52
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::notifySignal() const */

void QMetaProperty::notifySignal(void)

{
  undefined4 *in_r0;
  int iVar1;
  QMetaProperty *in_r1;

  iVar1 = notifySignalIndex(in_r1);
  if (iVar1 == -1) {
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  else {
    QMetaObject::method((int)in_r0);
  }
  return;
}
