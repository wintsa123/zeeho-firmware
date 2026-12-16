// 功能：QPropertyAnimation：更新 CurrentValue。
// 名称：updateCurrentValue
// 地址：0x414d73ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPropertyAnimation::updateCurrentValue(QVariant const&) */

void __thiscall QPropertyAnimation::updateCurrentValue(QPropertyAnimation *this,QVariant *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  QVariant *pQStack_1c;
  undefined1 *local_18;
  undefined4 *local_14;

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0x40) != 0) {
    iVar1 = FUN_414d7c6a(iVar2 + 0xc0);
    if (iVar1 == 0) {
      QAbstractAnimation::stop(*(QAbstractAnimation **)(iVar2 + 4));
    }
    else {
      iVar1 = ::QVariant::userType(param_1);
      if (*(int *)(iVar2 + 0xcc) == iVar1) {
        local_28 = 0xffffffff;
        uStack_24 = 0;
        local_20 = ::QVariant::constData(param_1);
        local_14 = &uStack_24;
        pQStack_1c = param_1;
        local_18 = (undefined1 *)&local_28;
        QMetaObject::metacall
                  (*(undefined4 *)(iVar2 + 200),2,*(undefined4 *)(iVar2 + 0xd0),&local_20);
      }
      else {
        QObject::setProperty
                  (*(QObject **)(iVar2 + 200),
                   (char *)(*(int *)(*(int *)(iVar2 + 0xd4) + 0xc) + *(int *)(iVar2 + 0xd4)),param_1
                  );
      }
    }
  }
  return;
}
