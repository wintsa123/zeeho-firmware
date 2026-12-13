// 功能：发出 Animation 的 finished 信号。
// 名称：finished
// 地址：0x41fa68d8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Animation::finished(QString) */

void __thiscall spappframework::Animation::finished(Animation *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
