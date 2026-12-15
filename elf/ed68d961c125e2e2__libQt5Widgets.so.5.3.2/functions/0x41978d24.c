// 功能：实现 items：处理相关业务逻辑；调用 QGraphicsView::items、FUN_4186e0fe、QGraphicsScene::items，根据条件分支处理，返回处理结果。
// 名称：items
// 地址：0x41978d24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::items() const */

void QGraphicsView::items(void)

{
  undefined4 *in_r0;
  int iVar1;
  int in_r1;

  iVar1 = FUN_4186e0fe(*(int *)(in_r1 + 4) + 0x29c);
  if (iVar1 == 0) {
    *in_r0 = &QListData::shared_null;
  }
  else {
    QGraphicsScene::items();
  }
  return;
}
