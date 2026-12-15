// 功能：实现 uninstallAnimationDriver：处理相关业务逻辑；调用 QUnifiedTimer::uninstallAnimationDriver、QAnimationDriver::isRunning、QElapsedTimer::isValid、QElapsedTimer::elapsed、QAnimationDriver::setStartTime，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：uninstallAnimationDriver
// 地址：0x414d4078
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::uninstallAnimationDriver(QAnimationDriver*) */

void __thiscall
QUnifiedTimer::uninstallAnimationDriver(QUnifiedTimer *this,QAnimationDriver *param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  QAnimationDriver *this_00;
  undefined4 uVar3;
  undefined8 uVar4;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  this_00 = *(QAnimationDriver **)(this + 8);
  if (this_00 == param_1) {
    *(QUnifiedTimer **)(this + 8) = this + 0xc;
    iVar1 = QAnimationDriver::isRunning(this_00);
    if (iVar1 != 0) {
      (**(code **)(*(int *)this_00 + 0x3c))(this_00);
      uVar3 = *(undefined4 *)(this + 8);
      uVar4 = QElapsedTimer::isValid((QElapsedTimer *)(this + 0x20));
      uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 != 0) {
        QElapsedTimer::elapsed((QElapsedTimer *)(this + 0x20));
        uVar2 = extraout_r1;
      }
      QAnimationDriver::setStartTime(CONCAT44(uVar2,uVar3));
      (**(code **)(**(int **)(this + 8) + 0x38))();
    }
  }
  else {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0xd;
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qabstractanimation.cpp"
    ;
    local_18 = "void QUnifiedTimer::uninstallAnimationDriver(QAnimationDriver*)";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"QUnifiedTimer: trying to uninstall a driver that is not installed...");
  }
  return;
}
