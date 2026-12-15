// 功能：发出 ComDeviceSelect 的 changeAADeviceConnectState 信号。
// 名称：changeAADeviceConnectState
// 地址：0x41eacc98
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceSelect::changeAADeviceConnectState(unsigned long long const&) */

void __thiscall
ComDeviceSelect::changeAADeviceConnectState(ComDeviceSelect *this,ulonglong *param_1)

{
  void *local_10;
  ulonglong *puStack_c;

  local_10 = (void *)0x0;
  puStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
