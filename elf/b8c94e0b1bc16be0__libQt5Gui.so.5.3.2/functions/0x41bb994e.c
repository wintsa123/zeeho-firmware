// 功能：构造 QVector3D 对象。
// 名称：QVector3D
// 地址：0x41bb994e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector3D::QVector3D(QVector2D const&, float) */

void __thiscall QVector3D::QVector3D(QVector3D *this,QVector2D *param_1,float param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)param_1;
  *(float *)(this + 8) = param_2;
  *(undefined4 *)this = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  return;
}
