// 功能：发出 btServiceaAudioCbk 的 btUpdateCurrentTime 信号。
// 名称：btUpdateCurrentTime
// 地址：0x4687c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceaAudioCbk::btUpdateCurrentTime(long long) */

void btServiceaAudioCbk::btUpdateCurrentTime(longlong param_1)

{
  void *apvStack_210 [128];

  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,2,apvStack_210 + 0x80);
  return;
}
