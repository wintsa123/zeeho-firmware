// 功能：构造 QRadialGradient 对象。
// 名称：QRadialGradient
// 地址：0x41b5e5c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadialGradient::QRadialGradient(QPointF const&, float, QPointF const&) */

QRadialGradient * __thiscall
QRadialGradient::QRadialGradient
          (QRadialGradient *this,QPointF *param_1,float param_2,QPointF *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;

  QGradient::QGradient((QGradient *)this);
  *(undefined4 *)this = 1;
  *(undefined4 *)(this + 4) = 0;
  uVar1 = *(undefined4 *)param_1;
  *(float *)(this + 0x1c) = param_2;
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 4);
  uVar2 = FUN_41b5e39e(param_2,param_1,param_3);
  *(undefined8 *)(this + 0x14) = uVar2;
  return this;
}
