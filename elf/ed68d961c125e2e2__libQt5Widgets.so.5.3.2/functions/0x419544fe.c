// 功能：实现 dragMoveEvent：复制、移动或整理数据；调用 QGraphicsItem::dragMoveEvent，根据条件分支处理，返回处理结果。
// 名称：dragMoveEvent
// 地址：0x419544fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::dragMoveEvent(QGraphicsSceneDragDropEvent*) */

void __thiscall
QGraphicsItem::dragMoveEvent(QGraphicsItem *this,QGraphicsSceneDragDropEvent *param_1)

{
  int iVar1;

  iVar1 = (**(code **)(**(int **)(this + 4) + 0x1c))();
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41954520. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(this + -8) + 0xb4))(this + -8,param_1);
  return;
}
