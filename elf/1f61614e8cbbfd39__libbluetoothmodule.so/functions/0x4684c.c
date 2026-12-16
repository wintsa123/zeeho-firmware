// 功能：发出 btServiceaAudioCbk 的 btUpdateTotaltime 信号。
// 名称：btUpdateTotaltime
// 地址：0x4684c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceaAudioCbk::btUpdateTotaltime(long long) */

void btServiceaAudioCbk::btUpdateTotaltime(longlong param_1)

{
  void *apvStack_210 [128];

  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,1,apvStack_210 + 0x80);
  return;
}
