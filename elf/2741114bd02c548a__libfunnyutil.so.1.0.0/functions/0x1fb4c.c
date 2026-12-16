// 功能：发出 QFunnyPlayerSession 的 positionChanged 信号。
// 名称：positionChanged
// 地址：0x1fb4c
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::positionChanged(long long) */

void QFunnyPlayerSession::positionChanged(longlong param_1)

{
  void *apvStack_210 [128];

  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,1,apvStack_210 + 0x80);
  return;
}
