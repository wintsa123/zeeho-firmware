// 功能：构造 QDBusConnection 对象。
// 名称：QDBusConnection
// 地址：0x22636
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::QDBusConnection(QString const&) */

QDBusConnection * __thiscall
QDBusConnection::QDBusConnection(QDBusConnection *this,QString *param_1)

{
  undefined4 uVar1;
  int iVar2;
  QString *pQStack_14;

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    *(undefined4 *)this = 0;
  }
  else {
    pQStack_14 = param_1;
    uVar1 = FUN_00021e0e();
    FUN_00022e74(&pQStack_14,uVar1);
    uVar1 = FUN_00021e0e();
    iVar2 = FUN_000225d4(uVar1,param_1);
    *(int *)this = iVar2;
    if (iVar2 != 0) {
      FUN_00022e8e(iVar2 + 8);
    }
    FUN_00021de4(&pQStack_14);
  }
  return this;
}
