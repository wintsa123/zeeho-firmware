// 功能：构造 QRadialGradient 对象。
// 名称：QRadialGradient
// 地址：0x41b5e634
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadialGradient::QRadialGradient(float, float, float, float, float) */

QRadialGradient * __thiscall
QRadialGradient::QRadialGradient
          (QRadialGradient *this,float param_1,float param_2,float param_3,float param_4,
          float param_5)

{
  undefined8 uVar1;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;

  QGradient::QGradient((QGradient *)this);
  *(float *)(this + 0x1c) = param_3;
  *(undefined4 *)this = 1;
  *(undefined4 *)(this + 4) = 0;
  *(float *)(this + 0xc) = param_1;
  *(float *)(this + 0x10) = param_2;
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_4;
  local_24 = param_5;
  uVar1 = FUN_41b5e39e(param_3,&local_30,&local_28);
  *(undefined8 *)(this + 0x14) = uVar1;
  return this;
}
