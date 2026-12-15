// 功能：发出 QFunnyPlayerSession 的 durationChanged 信号。
// 名称：durationChanged
// 地址：0x1fb1c
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::durationChanged(long long) */

void QFunnyPlayerSession::durationChanged(longlong param_1)

{
  void *apvStack_210 [128];

  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,0,apvStack_210 + 0x80);
  return;
}
