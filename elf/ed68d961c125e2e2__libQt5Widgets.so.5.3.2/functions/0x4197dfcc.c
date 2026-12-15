// 功能：实现 style：处理相关业务逻辑；调用 QGraphicsWidget::style、FUN_4197d140、QMutex::lock、FUN_4197f356、QMutex::unlock，操作全局量 LAB_4197dfe8，根据条件分支处理，返回处理结果。
// 名称：style
// 地址：0x4197dfcc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::style() const */

int QGraphicsWidget::style(void)

{
  int in_r0;
  int *piVar1;
  QGraphicsScene *this;
  int *piVar2;
  int iVar3;
  undefined1 local_14 [4];

  piVar1 = (int *)FUN_4197d140();
  QMutex::lock();
  if (*(int *)(*piVar1 + 0xc) != 0) {
    piVar2 = (int *)FUN_4197f356(piVar1,local_14,0);
    if (*piVar2 != *piVar1) {
      iVar3 = *(int *)(*piVar2 + 0xc);
      goto LAB_4197dfe8;
    }
  }
  iVar3 = 0;
LAB_4197dfe8:
  QMutex::unlock();
  if (iVar3 == 0) {
    iVar3 = QGraphicsItem::scene((QGraphicsItem *)(in_r0 + 8));
    if (iVar3 == 0) {
      iVar3 = QApplication::style();
    }
    else {
      this = (QGraphicsScene *)QGraphicsItem::scene((QGraphicsItem *)(in_r0 + 8));
      iVar3 = QGraphicsScene::style(this);
    }
  }
  return iVar3;
}
