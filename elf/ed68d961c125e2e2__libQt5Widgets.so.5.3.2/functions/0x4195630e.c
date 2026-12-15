// 功能：实现 mouseDoubleClickEvent：处理相关业务逻辑；调用 QGraphicsTextItem::mouseDoubleClickEvent、QGraphicsItem::hasFocus、FUN_4195fde8，根据条件分支处理，返回处理结果。
// 名称：mouseDoubleClickEvent
// 地址：0x4195630e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::mouseDoubleClickEvent(QGraphicsSceneMouseEvent*) */

void __thiscall
QGraphicsTextItem::mouseDoubleClickEvent(QGraphicsTextItem *this,QGraphicsSceneMouseEvent *param_1)

{
  int iVar1;

  if ((*(char *)(*(int *)(this + 0x10) + 0x18) == '\0') &&
     (iVar1 = QGraphicsItem::hasFocus((QGraphicsItem *)(this + 8)), iVar1 != 0)) {
    FUN_4195fde8(*(undefined4 *)(this + 0x10),param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41953e0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(this + 8) + 0x68))();
  return;
}
