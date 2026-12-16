// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractEventDispatcher::instance、QBasicTimer::start、QMessageLogger::warning、QAbstractEventDispatcherPrivate::releaseTimerId、QAbstractEventDispatcher::registerTimer，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分…
// 名称：FUN_415d91f4
// 地址：0x415d91f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d91f4(int param_1,int param_2)

{
  int *piVar1;
  QAbstractEventDispatcher *pQVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_2c [8];
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;

  if (param_2 == 0) {
    piVar1 = (int *)(param_1 + 8);
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x38);
    pQVar2 = (QAbstractEventDispatcher *)QAbstractEventDispatcher::instance((QThread *)0x0);
    if (pQVar2 == (QAbstractEventDispatcher *)0x0) {
      acStack_2c[0] = '\x01';
      acStack_2c[1] = '\0';
      acStack_2c[2] = '\0';
      acStack_2c[3] = '\0';
      acStack_2c[4] = -0x6b;
      acStack_2c[5] = '\0';
      acStack_2c[6] = '\0';
      acStack_2c[7] = '\0';
      pcStack_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qbasictimer.cpp"
      ;
      pcStack_20 = "void QBasicTimer::start(int, Qt::TimerType, QObject*)";
      pcStack_1c = "default";
      QMessageLogger::warning
                (acStack_2c,
                 "QBasicTimer::start: QBasicTimer can only be used with threads started with QThread"
                );
    }
    else {
      if (*piVar1 != 0) {
        (**(code **)(*(int *)pQVar2 + 0x44))();
        QAbstractEventDispatcherPrivate::releaseTimerId(*piVar1);
      }
      *piVar1 = 0;
      if (param_1 != 0) {
        iVar3 = QAbstractEventDispatcher::registerTimer(pQVar2,uVar4,0,param_1);
        *piVar1 = iVar3;
      }
    }
    return;
  }
  if (param_2 == 1) {
    QBasicTimer::stop((QBasicTimer *)(param_1 + 8));
    return;
  }
  return;
}
