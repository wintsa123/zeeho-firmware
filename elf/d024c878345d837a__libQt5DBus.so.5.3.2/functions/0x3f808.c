// 功能：实现 reply：处理相关业务逻辑；调用 QDBusPendingCall::reply、error、FUN_0002acf8、FUN_00022f08、FUN_00022e74，根据条件分支处理，返回处理结果。
// 名称：reply
// 地址：0x3f808
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingCall::reply() const */

void QDBusPendingCall::reply(void)

{
  QDBusMessage *in_r0;
  int *in_r1;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [8];

  if (*in_r1 == 0) {
    error();
    FUN_0002acf8();
    FUN_00022f08(auStack_18);
    FUN_00022f08(auStack_1c);
  }
  else {
    FUN_00022e74(auStack_20,*in_r1 + 0x1c);
    QDBusMessage::QDBusMessage(in_r0,(QDBusMessage *)(*in_r1 + 0x28));
    FUN_0003f444(auStack_20);
  }
  return;
}
