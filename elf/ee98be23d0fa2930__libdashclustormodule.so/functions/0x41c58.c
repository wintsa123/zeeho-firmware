// 功能：发出 BleControl 的 signalRearIsLearn 信号。
// 名称：signalRearIsLearn
// 地址：0x41c58
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::signalRearIsLearn(bool) */

void BleControl::signalRearIsLearn(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,8,&local_10);
  return;
}
