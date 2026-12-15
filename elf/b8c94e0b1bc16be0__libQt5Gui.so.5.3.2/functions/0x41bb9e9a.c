// 功能：构造 QVector4D 对象。
// 名称：QVector4D
// 地址：0x41bb9e9a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector4D::QVector4D(QVector3D const&) */

void __thiscall QVector4D::QVector4D(QVector4D *this,QVector3D *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = 0;
  return;
}
