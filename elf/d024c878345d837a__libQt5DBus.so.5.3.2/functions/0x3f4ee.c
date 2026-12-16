// 功能：QDBusPendingCall：判断是否为 Valid。
// 名称：isValid
// 地址：0x3f4ee
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingCall::isValid() const */

bool QDBusPendingCall::isValid(void)

{
  int *in_r0;
  int iVar1;
  bool bVar2;
  undefined1 auStack_14 [8];

  if (*in_r0 == 0) {
    bVar2 = false;
  }
  else {
    FUN_00022e74(auStack_14,*in_r0 + 0x1c);
    iVar1 = QDBusMessage::type((QDBusMessage *)(*in_r0 + 0x28));
    bVar2 = iVar1 == 2;
    FUN_0003f444(auStack_14);
  }
  return bVar2;
}
