// 功能：发出 SetupView 的 viewListChanged 信号。
// 名称：viewListChanged
// 地址：0xa47e0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::viewListChanged(QString, QVariant, SetupMessage) */

void __thiscall
SetupView::viewListChanged(SetupView *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_1c;
  void *local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_18 = (void *)0x0;
  local_c = &local_1c;
  local_1c = param_4;
  uStack_14 = param_2;
  local_10 = param_3;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_18);
  return;
}
