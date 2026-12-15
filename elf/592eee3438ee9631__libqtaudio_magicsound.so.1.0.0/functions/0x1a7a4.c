// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::activate、QMagicsoundAudioOutput::timerStart、QMagicsoundAudioOutput::timerStop、QMutexLocker::QMutexLocker、QMagicsoundAudioOutput::deviceReady，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0001a7a4
// 地址：0x1a7a4
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001a7a4(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iStack_14;
  undefined4 *puStack_10;

  if (param_2 == 0) {
    puStack_10 = param_4;
    switch(param_3) {
    case 0:
      QMetaObject::activate
                (param_1,(QMetaObject *)&QMagicsoundAudioOutput::staticMetaObject,0,(void **)0x0);
      return;
    case 1:
      QMagicsoundAudioOutput::timerStart((QMagicsoundAudioOutput *)param_1,*(int *)param_4[1]);
      return;
    case 2:
      QMagicsoundAudioOutput::timerStop((QMagicsoundAudioOutput *)param_1);
      return;
    case 3:
      iStack_14 = param_2;
      puStack_10 = (undefined4 *)param_3;
      QMutexLocker::QMutexLocker((QMutexLocker *)&iStack_14,(QBasicMutex *)(param_1 + 0x60));
      if ((1 < *(int *)(param_1 + 0x14) - 1U) && (*(int *)(param_1 + 100) != 0)) {
        uVar2 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
        *(undefined4 *)(param_1 + 0x20) = uVar2;
        QMagicsoundAudioOutput::deviceReady((QMagicsoundAudioOutput *)param_1);
      }
      FUN_00018cfc((QMutexLocker *)&iStack_14);
      return;
    case 4:
      uVar1 = QMagicsoundAudioOutput::deviceReady((QMagicsoundAudioOutput *)param_1);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar1;
      }
    }
  }
  else if (param_2 == 10) {
    puVar3 = (undefined4 *)*param_4;
    puVar4 = (undefined4 *)param_4[1];
    if (((code *)*puVar4 == QMagicsoundAudioOutput::processMore) && (puVar4[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar4 == QMagicsoundAudioOutput::timerStart) && (puVar4[1] == 0)) {
      *puVar3 = 1;
    }
    if (((code *)*puVar4 == QMagicsoundAudioOutput::timerStop) && (puVar4[1] == 0)) {
      *puVar3 = 2;
    }
  }
  return;
}
