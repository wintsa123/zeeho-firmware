// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：valueChangeSig
// 地址：0x41fee228
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::valueChangeSig(int, int, QPoint) */

void __thiscall
SpSetupSlider::valueChangeSig
          (SpSetupSlider *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  undefined4 local_28;
  undefined4 uStack_24;
  void *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *puStack_14;
  undefined4 local_4;

  local_1c = &uStack_24;
  local_18 = &local_28;
  puStack_14 = &local_4;
  local_20 = (void *)0x0;
  local_28 = param_2;
  uStack_24 = param_1;
  local_4 = param_4;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_20);
  return;
}
