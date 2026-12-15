// 功能：发出 QFunnyPlayerSession 的 stateChanged 信号。
// 名称：stateChanged
// 地址：0x1fb7c
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::stateChanged(QFunnyPlayerSession::PlayerState) */

void __thiscall QFunnyPlayerSession::stateChanged(QFunnyPlayerSession *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
