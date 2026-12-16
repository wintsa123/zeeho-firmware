// 功能：发出 BlueToothModule 的 btA2dpAudioStatesChange 信号。
// 名称：btA2dpAudioStatesChange
// 地址：0x43964
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btA2dpAudioStatesChange(QByteArray, BtA2dpAudioEvent) */

void BlueToothModule::btA2dpAudioStatesChange(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,8,&local_14);
  return;
}
