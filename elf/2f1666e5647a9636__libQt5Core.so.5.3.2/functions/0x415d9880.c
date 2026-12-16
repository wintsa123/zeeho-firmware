// 功能：由 QFutureWatcherBase::qt_metacall（0x415d9a58）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_415d9880
// 地址：0x415d9880
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d9880(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QFutureInterfaceBase *this;
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [16];
  undefined **ppuStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  QObject *pQStack_18;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar3 = (undefined4 *)*param_4;
      puVar5 = (undefined4 *)param_4[1];
      if (((code *)*puVar5 == QFutureWatcherBase::started) && (puVar5[1] == 0)) {
        *puVar3 = 0;
      }
      if (((code *)*puVar5 == QFutureWatcherBase::finished) && (puVar5[1] == 0)) {
        *puVar3 = 1;
      }
      if (((code *)*puVar5 == QFutureWatcherBase::canceled) && (puVar5[1] == 0)) {
        *puVar3 = 2;
      }
      if (((code *)*puVar5 == QFutureWatcherBase::paused) && (puVar5[1] == 0)) {
        *puVar3 = 3;
      }
      if (((code *)*puVar5 == QFutureWatcherBase::resumed) && (puVar5[1] == 0)) {
        *puVar3 = 4;
      }
      if (((code *)*puVar5 == QFutureWatcherBase::resultReadyAt) && (puVar5[1] == 0)) {
        *puVar3 = 5;
      }
      if (((code *)*puVar5 == QFutureWatcherBase::resultsReadyAt) && (puVar5[1] == 0)) {
        *puVar3 = 6;
      }
      if (((code *)*puVar5 == QFutureWatcherBase::progressRangeChanged) && (puVar5[1] == 0)) {
        *puVar3 = 7;
      }
      if (((code *)*puVar5 == QFutureWatcherBase::progressValueChanged) && (puVar5[1] == 0)) {
        *puVar3 = 8;
      }
      if (((code *)*puVar5 == QFutureWatcherBase::progressTextChanged) && (puVar5[1] == 0)) {
        *puVar3 = 9;
      }
    }
switchD_415d9890_default:
    return;
  }
  switch(param_3) {
  // 选择编号 0，后续由公共路径处理。
  case 0:
    iVar1 = 0;
    break;
  // 选择编号 1，后续由公共路径处理。
  case 1:
    iVar1 = 1;
    break;
  // 选择编号 2，后续由公共路径处理。
  case 2:
    iVar1 = 2;
    break;
  // 选择编号 3，后续由公共路径处理。
  case 3:
    iVar1 = 3;
    break;
  // 选择编号 4，后续由公共路径处理。
  case 4:
    iVar1 = 4;
    break;
  // 从参数表取值并调用 resultReadyAt。
  case 5:
    QFutureWatcherBase::resultReadyAt((QFutureWatcherBase *)param_1,*(int *)param_4[1]);
    return;
  // 从参数表取出多项参数传给 resultsReadyAt。
  case 6:
    QFutureWatcherBase::resultsReadyAt
              ((QFutureWatcherBase *)param_1,*(int *)param_4[1],*(int *)param_4[2]);
    return;
  // 通过 Qt 元对象激活信号。
  case 7:
    uStack_20 = *(undefined4 *)param_4[2];
    uStack_1c = *(undefined4 *)param_4[1];
    ppuStack_24 = &QFutureWatcherBase::staticMetaObject;
    QMetaObject::activate
              (param_1,(QMetaObject *)&QFutureWatcherBase::staticMetaObject,7,
               (void **)(auStack_34 + 0x20));
    return;
  // 从参数表取值并调用 progressValueChanged。
  case 8:
    QFutureWatcherBase::progressValueChanged((QFutureWatcherBase *)param_1,*(int *)param_4[1]);
    return;
  // 通过 Qt 元对象激活信号。
  case 9:
    pQStack_18 = param_1;
    QMetaObject::activate
              (param_1,(QMetaObject *)&QFutureWatcherBase::staticMetaObject,9,
               (void **)(auStack_34 + 0x24));
    return;
  // 通过函数指针转发，具体目标待核。
  case 10:
    this = (QFutureInterfaceBase *)(**(code **)(*(int *)param_1 + 0x34))();
    QFutureInterfaceBase::cancel(this);
    return;
  // 通过函数指针转发，具体目标待核。
  case 0xb:
    cVar2 = *(char *)param_4[1];
    iVar1 = (**(code **)(*(int *)param_1 + 0x34))();
    goto LAB_414cbd4c;
  // 通过函数指针转发，具体目标待核。
  case 0xc:
    iVar1 = (**(code **)(*(int *)param_1 + 0x34))();
    cVar2 = '\x01';
    goto LAB_414cbd4c;
  // 通过函数指针转发，具体目标待核。
  case 0xd:
    iVar1 = (**(code **)(*(int *)param_1 + 0x34))();
    cVar2 = '\0';
LAB_414cbd4c:
    FUN_414de02c(auStack_38,*(int *)(iVar1 + 4) + 8);
    iVar6 = *(int *)(iVar1 + 4);
    if (cVar2 == '\0') {
      *(uint *)(iVar6 + 0x20) = *(uint *)(iVar6 + 0x20) & 0xffffffef;
      QWaitCondition::wakeAll();
      uVar7 = *(undefined4 *)(iVar1 + 4);
      FUN_414de048(auStack_34,4,0xffffffff);
      FUN_414dd620(uVar7,auStack_34);
    }
    else {
      *(uint *)(iVar6 + 0x20) = *(uint *)(iVar6 + 0x20) | 0x10;
      FUN_414de048(auStack_34,3,0xffffffff);
      FUN_414dd620(iVar6,auStack_34);
    }
    FUN_414de084(auStack_34);
    FUN_414dd1d8(auStack_38);
    return;
  // 通过函数指针转发，具体目标待核。
  case 0xe:
    iVar1 = (**(code **)(*(int *)param_1 + 0x34))();
    FUN_414de02c(auStack_38,*(int *)(iVar1 + 4) + 8);
    iVar6 = *(int *)(iVar1 + 4);
    uVar4 = *(uint *)(iVar6 + 0x20);
    if ((uVar4 & 0x10) == 0) {
      *(uint *)(iVar6 + 0x20) = uVar4 | 0x10;
      FUN_414de048(auStack_34,3,0xffffffff);
      FUN_414dd620(iVar6,auStack_34);
    }
    else {
      *(uint *)(iVar6 + 0x20) = uVar4 & 0xffffffef;
      QWaitCondition::wakeAll();
      uVar7 = *(undefined4 *)(iVar1 + 4);
      FUN_414de048(auStack_34,4,0xffffffff);
      FUN_414dd620(uVar7,auStack_34);
    }
    FUN_414de084(auStack_34);
    FUN_414dd1d8(auStack_38);
    return;
  default:
    goto switchD_415d9890_default;
  }
  QMetaObject::activate
            (param_1,(QMetaObject *)&QFutureWatcherBase::staticMetaObject,iVar1,(void **)0x0);
  return;
}
