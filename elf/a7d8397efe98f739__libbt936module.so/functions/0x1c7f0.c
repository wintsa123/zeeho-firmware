// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：bt936CallBackAutoConnectStatus
// 地址：0x1c7f0
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::bt936CallBackAutoConnectStatus(int) */

void __thiscall BT936Module::bt936CallBackAutoConnectStatus(BT936Module *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xf,&local_10);
  return;
}
