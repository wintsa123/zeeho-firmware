// 功能：构造 QRegion 对象。
// 名称：QRegion
// 地址：0x41b9ff10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::QRegion(QBitmap const&) */

QRegion * __thiscall QRegion::QRegion(QRegion *this,QBitmap *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = QPixmap::isNull((QPixmap *)param_1);
  if (iVar1 == 0) {
    puVar2 = operator_new(8);
    *(undefined4 **)this = puVar2;
    *puVar2 = 1;
    uVar3 = FUN_41b9fdcc(param_1);
    puVar2[1] = uVar3;
  }
  else {
    *(undefined8 **)this = &shared_empty;
    FUN_41aefe48();
  }
  return this;
}
