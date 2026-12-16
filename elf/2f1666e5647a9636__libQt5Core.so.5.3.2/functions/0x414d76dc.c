// 功能：QPropertyAnimation：更新 状态。
// 名称：updateState
// 地址：0x414d76dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPropertyAnimation::updateState(QAbstractAnimation::State, QAbstractAnimation::State) */

void __thiscall QPropertyAnimation::updateState(QPropertyAnimation *this,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  QMetaObject *pQVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  QAbstractAnimation *this_00;
  int iVar8;
  undefined *local_54;
  undefined1 auStack_50 [4];
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  QPropertyAnimation *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  iVar7 = *(int *)(this + 4);
  iVar8 = iVar7 + 0xc0;
  iVar2 = FUN_414d7c6a(iVar8);
  if ((iVar2 == 0) && (param_3 == 0)) {
    local_40 = (QPropertyAnimation *)0x1;
    uStack_3c = 0x109;
    local_38 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qpropertyanimation.cpp"
    ;
    local_34 =
    "virtual void QPropertyAnimation::updateState(QAbstractAnimation::State, QAbstractAnimation::State)"
    ;
    local_30 = "default";
    QMessageLogger::warning
              ((char *)&local_40,
               "QPropertyAnimation::updateState (%s): Changing state of an animation without target"
               ,*(int *)(*(int *)(iVar7 + 0xd4) + 0xc) + *(int *)(iVar7 + 0xd4));
    return;
  }
  QVariantAnimation::updateState(this,param_2,param_3);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d170 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_4178d170), iVar2 != 0)) {
    __cxa_guard_release(&DAT_4178d170);
  }
  local_54 = &DAT_4178d174;
  QMutex::lock();
  local_54 = (undefined *)((uint)local_54 | 1);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d178 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_4178d178), iVar2 != 0)) {
    DAT_4178d17c = QHashData::shared_null;
    __cxa_guard_release(&DAT_4178d178);
    __aeabi_atexit(&DAT_4178d17c,FUN_414d7bf8 + 1,&DAT_4178cbf0);
  }
  local_48 = *(undefined4 *)(iVar7 + 200);
  local_44 = *(undefined4 *)(iVar7 + 0xd4);
  FUN_414d5462();
  if (param_2 != 2) {
    if (*(int *)(DAT_4178d17c + 0xc) != 0) {
      puVar3 = (undefined4 *)FUN_414d7cc0(&DAT_4178d17c,&local_48,0);
      if (((undefined1 *)*puVar3 != DAT_4178d17c) &&
         (this == *(QPropertyAnimation **)((undefined1 *)*puVar3 + 0x10))) {
        FUN_414d7e06(&DAT_4178d17c,&local_48);
      }
    }
    this_00 = (QAbstractAnimation *)0x0;
    goto LAB_414d7996;
  }
  FUN_414d73fa(iVar7);
  if (*(int *)(DAT_4178d17c + 0xc) == 0) {
LAB_414d77dc:
    this_00 = (QAbstractAnimation *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_414d7cc0(&DAT_4178d17c,&local_48,0);
    if ((undefined1 *)*puVar3 == DAT_4178d17c) goto LAB_414d77dc;
    this_00 = *(QAbstractAnimation **)((undefined1 *)*puVar3 + 0x10);
  }
  local_40 = this;
  FUN_414d7d84(&DAT_4178d17c,&local_48,(QVariant *)&local_40);
  FUN_414d72ec(&local_54);
  if (param_3 == 0) {
    QObject::property((char *)&local_40);
    FUN_414d5ec8(iVar7,(QVariant *)&local_40);
    ::QVariant::~QVariant((QVariant *)&local_40);
    QVariantAnimation::startValue((QVariantAnimation *)&local_40);
    if (((uint)local_38 & 0x3fffffff) == 0) {
      if (*(int *)(iVar7 + 0x44) == 1) {
        bVar1 = true;
      }
      else if ((*(uint *)(iVar7 + 0x78) & 0x3fffffff) == 0) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    else {
      bVar1 = false;
    }
    ::QVariant::~QVariant((QVariant *)&local_40);
    if (bVar1) {
      local_40 = (QPropertyAnimation *)0x1;
      uStack_3c = 0x126;
      local_38 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qpropertyanimation.cpp"
      ;
      local_34 =
      "virtual void QPropertyAnimation::updateState(QAbstractAnimation::State, QAbstractAnimation::State)"
      ;
      local_30 = "default";
      iVar6 = *(int *)(iVar7 + 0xd4);
      iVar2 = *(int *)(iVar6 + 0xc);
      puVar3 = (undefined4 *)FUN_414d7c6a(iVar8);
      pQVar4 = (QMetaObject *)(**(code **)*puVar3)();
      uVar5 = QMetaObject::className(pQVar4);
      FUN_414d7c6a(iVar8);
      QObject::objectName();
      FUN_414d7b6e(&local_4c,auStack_50);
      QMessageLogger::warning
                ((char *)&local_40,
                 "QPropertyAnimation::updateState (%s, %s, %s): starting an animation without start value"
                 ,iVar6 + iVar2,uVar5,local_4c + *(int *)(local_4c + 0xc));
      FUN_414d7bbc(&local_4c);
      FUN_414d7bdc(auStack_50);
    }
    QVariantAnimation::endValue((QVariantAnimation *)&local_40);
    if (((uint)local_38 & 0x3fffffff) == 0) {
      if (*(int *)(iVar7 + 0x44) == 0) {
        bVar1 = true;
      }
      else if ((*(uint *)(iVar7 + 0x78) & 0x3fffffff) == 0) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    else {
      bVar1 = false;
    }
    ::QVariant::~QVariant((QVariant *)&local_40);
    if (bVar1) {
      local_40 = (QPropertyAnimation *)0x1;
      uStack_3c = 299;
      iVar7 = *(int *)(iVar7 + 0xd4);
      local_38 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qpropertyanimation.cpp"
      ;
      local_34 =
      "virtual void QPropertyAnimation::updateState(QAbstractAnimation::State, QAbstractAnimation::State)"
      ;
      local_30 = "default";
      iVar2 = *(int *)(iVar7 + 0xc);
      puVar3 = (undefined4 *)FUN_414d7c6a(iVar8);
      pQVar4 = (QMetaObject *)(**(code **)*puVar3)();
      uVar5 = QMetaObject::className(pQVar4);
      FUN_414d7c6a(iVar8);
      QObject::objectName();
      FUN_414d7b6e(&local_4c,auStack_50);
      QMessageLogger::warning
                ((char *)&local_40,
                 "QPropertyAnimation::updateState (%s, %s, %s): starting an animation without end value"
                 ,iVar7 + iVar2,uVar5,local_4c + *(int *)(local_4c + 0xc));
      FUN_414d7bbc(&local_4c);
      FUN_414d7bdc(auStack_50);
    }
  }
LAB_414d7996:
  FUN_414d7bbc(&local_44);
  FUN_414d72ec(&local_54);
  if (this_00 != (QAbstractAnimation *)0x0) {
    while ((iVar2 = QAbstractAnimation::group(this_00), iVar2 != 0 &&
           (iVar2 = QAbstractAnimation::state(this_00), iVar2 != 0))) {
      this_00 = (QAbstractAnimation *)QAbstractAnimation::group(this_00);
    }
    QAbstractAnimation::stop(this_00);
  }
  return;
}
