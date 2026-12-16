// 功能：QPainterPath：添加 Polygon。
// 名称：addPolygon
// 地址：0x41b909d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::addPolygon(QPolygonF const&) */

void __thiscall QPainterPath::addPolygon(QPainterPath *this,QPolygonF *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 local_2c;
  undefined4 local_24;

  if (*(int *)(*(int *)param_1 + 4) != 0) {
    FUN_41b93282();
    detach(this);
    FUN_41b93256((int *)(*(int *)this + 4),
                 *(int *)(*(int *)(*(int *)this + 4) + 4) + *(int *)(*(int *)param_1 + 4));
    moveTo((QPointF *)this);
    for (iVar2 = 1; iVar1 = *(int *)param_1, iVar2 < *(int *)(iVar1 + 4); iVar2 = iVar2 + 1) {
      local_24 = 1;
      local_2c = *(undefined8 *)(iVar1 + *(int *)(iVar1 + 0xc) + iVar2 * 8);
      FUN_41b75d2c(*(int *)this + 4,&local_2c);
    }
  }
  return;
}
