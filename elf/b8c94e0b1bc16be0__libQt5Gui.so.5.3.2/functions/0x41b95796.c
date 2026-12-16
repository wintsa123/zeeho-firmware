// 功能：构造 QPathClipper 对象。
// 名称：QPathClipper
// 地址：0x41b95796
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPathClipper::QPathClipper(QPainterPath const&, QPainterPath const&) */

QPathClipper * __thiscall
QPathClipper::QPathClipper(QPathClipper *this,QPainterPath *param_1,QPainterPath *param_2)

{
  int iVar1;
  undefined4 uVar2;

  QPainterPath::QPainterPath((QPainterPath *)this,param_1);
  QPainterPath::QPainterPath((QPainterPath *)(this + 4),param_2);
  iVar1 = QPainterPath::fillRule((QPainterPath *)this);
  if (iVar1 == 1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 1;
  }
  *(undefined4 *)(this + 0xc) = uVar2;
  iVar1 = QPainterPath::fillRule((QPainterPath *)(this + 4));
  if (iVar1 == 1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 1;
  }
  *(undefined4 *)(this + 0x10) = uVar2;
  return this;
}
