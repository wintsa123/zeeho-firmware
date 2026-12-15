// 功能：实现 installAnimationDriver：处理相关业务逻辑；调用 QUnifiedTimer::installAnimationDriver、QAnimationDriver::isRunning、QElapsedTimer::isValid、QElapsedTimer::elapsed、QAnimationDriver::setStartTime，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：installAnimationDriver
// 地址：0x414d3ff0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::installAnimationDriver(QAnimationDriver*) */

void __thiscall QUnifiedTimer::installAnimationDriver(QUnifiedTimer *this,QAnimationDriver *param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined8 uVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(QAnimationDriver **)(this + 8) == (QAnimationDriver *)(this + 0xc)) {
    iVar1 = QAnimationDriver::isRunning(*(QAnimationDriver **)(this + 8));
    if (iVar1 != 0) {
      (**(code **)(**(int **)(this + 8) + 0x3c))();
      uVar3 = QElapsedTimer::isValid((QElapsedTimer *)(this + 0x20));
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      if ((int)uVar3 != 0) {
        QElapsedTimer::elapsed((QElapsedTimer *)(this + 0x20));
        uVar2 = extraout_r1;
      }
      QAnimationDriver::setStartTime(CONCAT44(uVar2,param_1));
      (**(code **)(*(int *)param_1 + 0x38))(param_1);
    }
    *(QAnimationDriver **)(this + 8) = param_1;
  }
  else {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x1e;
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qabstractanimation.cpp"
    ;
    local_18 = "void QUnifiedTimer::installAnimationDriver(QAnimationDriver*)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QUnifiedTimer: animation driver already installed...");
  }
  return;
}
