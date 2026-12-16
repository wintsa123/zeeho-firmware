// 功能：发出 QFunnyPlayerSession 的 playbackRateChanged 信号。
// 名称：playbackRateChanged
// 地址：0x1fd00
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::playbackRateChanged(float) */

void __thiscall QFunnyPlayerSession::playbackRateChanged(QFunnyPlayerSession *this,float param_1)

{
  float local_14;
  void *local_10;
  float *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,10,&local_10);
  return;
}
