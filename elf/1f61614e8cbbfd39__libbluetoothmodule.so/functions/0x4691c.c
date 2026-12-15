// 功能：由 btServiceaAudioCbk::qt_metacall（0x46cd0）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_0004691c
// 地址：0x4691c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void FUN_0004691c(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvStack_10;

  if (param_2 == 0) {
    switch(param_3) {
    // 通过 Qt 元对象激活信号。
    case 0:
      QMetaObject::activate
                (param_1,(QMetaObject *)&btServiceaAudioCbk::staticMetaObject,0,(void **)0x0);
      return;
    // 通过 Qt 元对象激活信号。
    case 1:
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&btServiceaAudioCbk::staticMetaObject,1,&pvStack_10);
      return;
    // 通过 Qt 元对象激活信号。
    case 2:
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&btServiceaAudioCbk::staticMetaObject,2,&pvStack_10);
      return;
    // 通过 Qt 元对象激活信号。
    case 3:
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&btServiceaAudioCbk::staticMetaObject,3,&pvStack_10);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == btServiceaAudioCbk::btGetmusicInfo) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == btServiceaAudioCbk::btUpdateTotaltime) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == btServiceaAudioCbk::btUpdateCurrentTime) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == btServiceaAudioCbk::btRequestInformation) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
  }
  return;
}
