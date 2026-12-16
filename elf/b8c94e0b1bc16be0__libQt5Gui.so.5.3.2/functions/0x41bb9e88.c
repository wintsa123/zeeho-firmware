// 功能：构造 QVector4D 对象。
// 名称：QVector4D
// 地址：0x41bb9e88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector4D::QVector4D(QVector2D const&, float, float) */

void __thiscall QVector4D::QVector4D(QVector4D *this,QVector2D *param_1,float param_2,float param_3)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)param_1;
  *(float *)(this + 8) = param_2;
  *(undefined4 *)this = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(float *)(this + 0xc) = param_3;
  *(undefined4 *)(this + 4) = uVar1;
  return;
}
