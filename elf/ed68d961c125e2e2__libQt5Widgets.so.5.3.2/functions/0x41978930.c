// 功能：实现 sceneRect：处理相关业务逻辑；调用 QGraphicsView::sceneRect、FUN_4186e0fe、QGraphicsScene::sceneRect，根据条件分支处理，返回处理结果。
// 名称：sceneRect
// 地址：0x41978930
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::sceneRect() const */

undefined4 __thiscall QGraphicsView::sceneRect(QGraphicsView *this)

{
  int iVar1;
  QGraphicsScene *this_00;
  undefined4 uVar2;
  undefined4 local_18;

  iVar1 = *(int *)(this + 4);
  if ((int)((uint)*(byte *)(iVar1 + 0x194) << 0x1e) < 0) {
    local_18 = *(undefined4 *)(iVar1 + 0x198);
  }
  else {
    this_00 = (QGraphicsScene *)FUN_4186e0fe(iVar1 + 0x29c);
    if (this_00 != (QGraphicsScene *)0x0) {
      uVar2 = QGraphicsScene::sceneRect(this_00);
      return uVar2;
    }
    local_18 = 0;
  }
  return local_18;
}
