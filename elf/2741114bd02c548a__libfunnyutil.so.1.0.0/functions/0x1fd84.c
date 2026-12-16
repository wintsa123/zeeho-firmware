// 功能：发出 QFunnyPlayerSession 的 error 信号。
// 名称：error
// 地址：0x1fd84
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::error(int, QString const&) */

void QFunnyPlayerSession::error(int param_1,QString *param_2)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,0xd,&local_14);
  return;
}
