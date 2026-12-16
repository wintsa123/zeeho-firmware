// 功能：实现 intersects：处理相关业务逻辑；调用 QPainterPath::intersects、elementCount、elementAt、contains、isEmpty，根据条件分支处理，返回处理结果。
// 名称：intersects
// 地址：0x41b91e1c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::intersects(QPainterPath const&) const */

undefined4 __thiscall QPainterPath::intersects(QPainterPath *this,QPainterPath *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;

  iVar1 = elementCount(param_1);
  if (iVar1 == 1) {
    elementAt((int)&local_24);
    local_2c = local_24;
    local_28 = local_20;
    uVar2 = contains(this,(QPointF *)&local_2c);
  }
  else {
    iVar1 = isEmpty(this);
    if ((iVar1 == 0) && (iVar1 = isEmpty(param_1), iVar1 == 0)) {
      QPathClipper::QPathClipper((QPathClipper *)&local_24,this,param_1);
      uVar2 = QPathClipper::intersect((QPathClipper *)&local_24);
      FUN_41b9319c((QPathClipper *)&local_24);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
