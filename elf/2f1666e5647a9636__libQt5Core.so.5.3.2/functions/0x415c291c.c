// 功能：实现 postInternalEvent：设置、写入或发送数据；调用 QStateMachinePrivate::postInternalEvent、FUN_414de02c、FUN_415c79ae、FUN_415c12e4，返回处理结果。
// 名称：postInternalEvent
// 地址：0x415c291c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::postInternalEvent(QEvent*) */

void __thiscall QStateMachinePrivate::postInternalEvent(QStateMachinePrivate *this,QEvent *param_1)

{
  QEvent *local_1c [2];
  undefined1 auStack_14 [8];

  local_1c[0] = param_1;
  FUN_414de02c(auStack_14,this + 0x84);
  FUN_415c79ae(this + 0x7c,local_1c);
  FUN_415c12e4(auStack_14);
  return;
}
