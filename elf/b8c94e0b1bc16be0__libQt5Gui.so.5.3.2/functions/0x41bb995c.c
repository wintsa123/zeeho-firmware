// 功能：构造 QVector3D 对象。
// 名称：QVector3D
// 地址：0x41bb995c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector3D::QVector3D(QVector4D const&) */

void __thiscall QVector3D::QVector3D(QVector3D *this,QVector4D *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  return;
}
