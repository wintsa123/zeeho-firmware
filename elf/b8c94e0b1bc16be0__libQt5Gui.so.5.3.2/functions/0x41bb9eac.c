// 功能：构造 QVector4D 对象。
// 名称：QVector4D
// 地址：0x41bb9eac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector4D::QVector4D(QVector3D const&, float) */

void __thiscall QVector4D::QVector4D(QVector4D *this,QVector3D *param_1,float param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)param_1;
  *(float *)(this + 0xc) = param_2;
  *(undefined4 *)this = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  return;
}
