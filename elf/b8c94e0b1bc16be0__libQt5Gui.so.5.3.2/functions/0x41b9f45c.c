// 功能：构造 QRegion 对象。
// 名称：QRegion
// 地址：0x41b9f45c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::QRegion(QPolygon const&, Qt::FillRule) */

QRegion * __thiscall QRegion::QRegion(QRegion *this,int *param_1,int param_3)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = *param_1;
  if ((*(int *)(iVar2 + 4) < 3) ||
     (iVar2 = FUN_41b9ed1e(*(int *)(iVar2 + 0xc) + iVar2,*(int *)(iVar2 + 4),param_3 == 1),
     iVar2 == 0)) {
    *(undefined8 **)this = &shared_empty;
    FUN_41aefe48();
  }
  else {
    puVar1 = operator_new(8);
    *(undefined4 **)this = puVar1;
    *puVar1 = 1;
    puVar1[1] = iVar2;
  }
  return this;
}
