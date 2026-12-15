// 功能：QObject：启动 Timer。
// 名称：startTimer
// 地址：0x415ad186
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::startTimer(int, Qt::TimerType) */

undefined4 __thiscall QObject::startTimer(QObject *this,int param_1,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  QAbstractEventDispatcher *pQVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar6 = *(int *)(this + 4);
  if (param_1 < 0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = 'H';
    local_2c[5] = '\x06';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
    local_20 = "int QObject::startTimer(int, Qt::TimerType)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QObject::startTimer: Timers cannot have negative intervals");
    return 0;
  }
  pQVar5 = *(QAbstractEventDispatcher **)(*(int *)(iVar6 + 0x20) + 0x28);
  if (pQVar5 == (QAbstractEventDispatcher *)0x0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = 'M';
    local_2c[5] = '\x06';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
    local_20 = "int QObject::startTimer(int, Qt::TimerType)";
    local_1c = "default";
    QMessageLogger::warning
              (local_2c,
               "QObject::startTimer: Timers can only be used with threads started with QThread");
    return 0;
  }
  uVar1 = QAbstractEventDispatcher::registerTimer(pQVar5,param_1,param_3,this);
  if (*(int *)(iVar6 + 0x1c) == 0) {
    puVar2 = operator_new(0x18);
    *puVar2 = QArrayData::shared_null;
    puVar2[5] = QArrayData::shared_null;
    puVar2[1] = QListData::shared_null;
    puVar2[2] = QListData::shared_null;
    puVar2[3] = QArrayData::shared_null;
    puVar2[4] = QListData::shared_null;
    *(undefined4 **)(iVar6 + 0x1c) = puVar2;
  }
  iVar6 = *(int *)(iVar6 + 0x1c);
  puVar8 = *(uint **)(iVar6 + 0xc);
  uVar3 = puVar8[2] & 0x7fffffff;
  uVar7 = puVar8[1] + 1;
  if (*puVar8 < 2) {
    if (uVar7 <= uVar3) goto LAB_415ad236;
    uVar4 = 8;
  }
  else if (uVar3 < uVar7) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar7) {
    uVar3 = uVar7;
  }
  FUN_4150a12c(iVar6 + 0xc,puVar8[1],uVar3,uVar4);
LAB_415ad236:
  iVar6 = *(int *)(iVar6 + 0xc);
  *(undefined4 *)(iVar6 + *(int *)(iVar6 + 4) * 4 + *(int *)(iVar6 + 0xc)) = uVar1;
  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  return uVar1;
}
