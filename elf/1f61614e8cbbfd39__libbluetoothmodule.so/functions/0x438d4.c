// 功能：发出 BlueToothModule 的 btPhoneAudioStatesChange 信号。
// 名称：btPhoneAudioStatesChange
// 地址：0x438d4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneAudioStatesChange(QByteArray, BtPhoneAudioEvent) */

void BlueToothModule::btPhoneAudioStatesChange(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,5,&local_14);
  return;
}
