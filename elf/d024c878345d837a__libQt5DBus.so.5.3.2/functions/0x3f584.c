// 功能：构造 QDBusPendingCallWatcher 对象。
// 名称：QDBusPendingCallWatcher
// 地址：0x3f584
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingCallWatcher::QDBusPendingCallWatcher(QDBusPendingCall const&, QObject*) */

QDBusPendingCallWatcher * __thiscall
QDBusPendingCallWatcher::QDBusPendingCallWatcher
          (QDBusPendingCallWatcher *this,QDBusPendingCall *param_1,QObject *param_2)

{
  QObjectPrivate *this_00;
  QObject *this_01;
  int iVar1;
  int iVar2;
  undefined1 auStack_74 [4];
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  int local_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int iStack_24;
  int local_20;
  int iStack_1c;

  this_00 = operator_new(0x40);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_00057a04;
  QObject::QObject((QObject *)this,this_00,param_2);
  QDBusPendingCall::QDBusPendingCall((QDBusPendingCall *)(this + 8),param_1);
  *(undefined ***)this = &PTR_metaObject_00057bf8;
  if (*(int *)(this + 8) != 0) {
    FUN_00022e74(auStack_74,*(int *)(this + 8) + 0x1c);
    iVar2 = *(int *)(*(int *)(this + 8) + 0x24);
    if (iVar2 == 0) {
      this_01 = operator_new(8);
      QObject::QObject(this_01,(QObject *)0x0);
      iVar1 = *(int *)(this + 8);
      *(undefined ***)this_01 = &PTR_LAB_000416ec_1_00057e9c;
      *(QObject **)(iVar1 + 0x24) = this_01;
      iVar1 = QDBusMessage::type((QDBusMessage *)(iVar1 + 0x28));
      if (iVar1 != 0) {
        local_70 = iVar2;
        iStack_6c = iVar2;
        local_68 = iVar2;
        iStack_64 = iVar2;
        local_60 = iVar2;
        iStack_5c = iVar2;
        local_58 = iVar2;
        iStack_54 = iVar2;
        local_50 = iVar2;
        iStack_4c = iVar2;
        local_48 = iVar2;
        iStack_44 = iVar2;
        local_40 = iVar2;
        iStack_3c = iVar2;
        local_38 = iVar2;
        iStack_34 = iVar2;
        local_30 = iVar2;
        iStack_2c = iVar2;
        local_28 = iVar2;
        iStack_24 = iVar2;
        local_20 = iVar2;
        iStack_1c = iVar2;
        QMetaObject::invokeMethod
                  (*(undefined4 *)(*(int *)(this + 8) + 0x24),"finished",2,0,0,0,0,0,0,0,0,0,0,0,0,0
                   ,0,0,0,0,0,0,0,0,0);
      }
    }
    FUN_0003f458(*(undefined4 *)(*(int *)(this + 8) + 0x24),this);
    FUN_0003f444(auStack_74);
  }
  return this;
}
