// 功能：QStateMachinePrivate：注册 Restorable。
// 名称：registerRestorable
// 地址：0x415c325c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::registerRestorable(QAbstractState*, QObject*, QByteArray const&, QVariant
   const&) */

void __thiscall
QStateMachinePrivate::registerRestorable
          (QStateMachinePrivate *this,QAbstractState *param_1,QObject *param_2,QByteArray *param_3,
          QVariant *param_4)

{
  undefined4 uVar1;
  int iVar2;
  QAbstractState *local_34 [2];
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [16];

  local_34[0] = param_1;
  FUN_415c5f26(auStack_2c,param_2);
  FUN_415c617a(auStack_24,auStack_2c,param_3);
  FUN_414d5726(auStack_2c);
  uVar1 = FUN_415c6da8(this + 0x68,local_34);
  iVar2 = FUN_415c7f2c(uVar1,auStack_24);
  if (iVar2 == 0) {
    FUN_415c8180(uVar1,auStack_24,param_4);
  }
  FUN_415c6614(auStack_24);
  return;
}
