// 功能：由 QAbstractAnimation::qt_metacall（0x414d52d0）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_414d4f86
// 地址：0x414d4f86
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d4f86(QAbstractAnimation *param_1,int param_2,undefined4 param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_1c;
  undefined **ppuStack_18;
  char *pcStack_14;
  char *pcStack_10;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar2 = *(undefined4 **)param_4;
      puVar3 = *(undefined4 **)(param_4 + 4);
      if (((code *)*puVar3 == QAbstractAnimation::finished) && (puVar3[1] == 0)) {
        *puVar2 = 0;
      }
      if (((code *)*puVar3 == QAbstractAnimation::stateChanged) && (puVar3[1] == 0)) {
        *puVar2 = 1;
      }
      if (((code *)*puVar3 == QAbstractAnimation::currentLoopChanged) && (puVar3[1] == 0)) {
        *puVar2 = 2;
      }
      if (((code *)*puVar3 == QAbstractAnimation::directionChanged) && (puVar3[1] == 0)) {
        *puVar2 = 3;
      }
    }
switchD_414d4f94_default:
    return;
  }
  switch(param_3) {
  // 完成，转交 finished。
  case 0:
    QAbstractAnimation::finished(param_1);
    return;
  // 分派至 stateChanged。
  case 1:
    QAbstractAnimation::stateChanged
              (param_1,**(undefined4 **)(param_4 + 4),**(undefined4 **)(param_4 + 8));
    return;
  // 分派至 currentLoopChanged。
  case 2:
    QAbstractAnimation::currentLoopChanged(param_1,**(int **)(param_4 + 4));
    return;
  // 通过 Qt 元对象激活信号。
  case 3:
    pcStack_14 = (char *)**(undefined4 **)(param_4 + 4);
    pcStack_10 = (char *)0x0;
    ppuStack_18 = &QAbstractAnimation::staticMetaObject;
    QMetaObject::activate
              ((QObject *)param_1,(QMetaObject *)&QAbstractAnimation::staticMetaObject,3,&pcStack_10
              );
    return;
  // 读取参数表中的动画参数，交给公共路径。
  case 4:
    uVar1 = **(undefined4 **)(param_4 + 4);
    break;
  // 选择编号 0，后续由公共路径处理。
  case 5:
    uVar1 = 0;
    break;
  // 转入共享处理分支 QAbstractAnimation_pause。
  case 6:
    goto QAbstractAnimation_pause;
  // 分派至 resume。
  case 7:
LAB_414cd9bc:
    uStack_1c = 0;
    if (*(int *)(*(int *)(param_1 + 4) + 0x40) == 1) {
      ppuStack_18 = (undefined **)param_3;
      pcStack_14 = param_4;
      FUN_414d4c08(*(int *)(param_1 + 4),2,param_3,1,param_1);
    }
    else {
      uStack_1c = 1;
      ppuStack_18 = (undefined **)0x55a;
      pcStack_14 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qabstractanimation.cpp"
      ;
      pcStack_10 = "void QAbstractAnimation::resume()";
      QMessageLogger::warning
                ((char *)&uStack_1c,
                 "QAbstractAnimation::resume: Cannot resume an animation that is not paused");
    }
    return;
  // 暂停，转交 pause。
  case 8:
    param_4 = *(char **)(param_4 + 4);
    if (*param_4 == '\0') goto LAB_414cd9bc;
QAbstractAnimation_pause:
    QAbstractAnimation::pause();
    return;
  // 停止，转交 stop。
  case 9:
    QAbstractAnimation::stop(param_1);
    return;
  // 分派至 setCurrentTime。
  case 10:
    QAbstractAnimation::setCurrentTime(param_1,**(int **)(param_4 + 4));
    return;
  default:
    goto switchD_414d4f94_default;
  }
  QAbstractAnimation::start(param_1,uVar1);
  return;
}
