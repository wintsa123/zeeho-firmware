// 功能：实现 buttonDownScenePos：处理相关业务逻辑；调用 QGraphicsSceneMouseEvent::buttonDownScenePos、FUN_41970d36，根据条件分支处理，返回处理结果。
// 名称：buttonDownScenePos
// 地址：0x41975318
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMouseEvent::buttonDownScenePos(Qt::MouseButton) const */

undefined8 __thiscall
QGraphicsSceneMouseEvent::buttonDownScenePos(QGraphicsSceneMouseEvent *this,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  local_1c = param_2;
  iVar1 = FUN_41970d36(*(undefined4 *)(*(int *)(this + 0xc) + 0x40),&local_1c);
  if (iVar1 == 0) {
    puVar2 = (undefined8 *)&local_18;
  }
  else {
    puVar2 = (undefined8 *)(iVar1 + 0x10);
  }
  return *puVar2;
}
