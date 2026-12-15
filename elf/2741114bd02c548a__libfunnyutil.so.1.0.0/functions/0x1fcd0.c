// 功能：发出 QFunnyPlayerSession 的 bufferingProgressChanged 信号。
// 名称：bufferingProgressChanged
// 地址：0x1fcd0
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::bufferingProgressChanged(int) */

void __thiscall QFunnyPlayerSession::bufferingProgressChanged(QFunnyPlayerSession *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,9,&local_10);
  return;
}
