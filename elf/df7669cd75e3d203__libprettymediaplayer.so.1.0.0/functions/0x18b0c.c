// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：playSessionMessage
// 地址：0x18b0c
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::playSessionMessage(QFunnyPlayerSession::MessageId, QVariant, QVariant) */

void __thiscall
QFunnyPlayerControl::playSessionMessage
          (QFunnyPlayerControl *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_24;
  void *local_20;
  undefined4 *local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_1c = &local_24;
  local_20 = (void *)0x0;
  local_24 = param_2;
  uStack_18 = param_3;
  local_14 = param_4;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_20);
  return;
}
