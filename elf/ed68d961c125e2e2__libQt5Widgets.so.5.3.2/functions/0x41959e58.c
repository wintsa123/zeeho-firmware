// 功能：实现 unsetCursor：处理相关业务逻辑；调用 QGraphicsItem::unsetCursor、FUN_41960292、QGraphicsScene::views、FUN_41960af2、FUN_41891120，使用字符串 "_q_unsetViewportCursor"，根据条件分支处理，包含循环遍历。
// 名称：unsetCursor
// 地址：0x41959e58
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::unsetCursor() */

void __thiscall QGraphicsItem::unsetCursor(QGraphicsItem *this)

{
  QGraphicsItem *pQVar1;
  int iVar2;
  QPoint *pQVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined4 *local_28;

  if (*(char *)(*(int *)(this + 4) + 0xa5) < '\0') {
    FUN_41960292(*(int *)(this + 4),1);
    iVar2 = *(int *)(this + 4);
    *(byte *)(iVar2 + 0xa5) = *(byte *)(iVar2 + 0xa5) & 0x7f;
    if (*(int *)(iVar2 + 0x3c) != 0) {
      QGraphicsScene::views();
      FUN_41960af2(auStack_30,(QPoint *)&local_38);
      FUN_41891120((QPoint *)&local_38);
      while (iVar2 = FUN_4196007a(auStack_30), iVar2 != 0) {
        pQVar3 = (QPoint *)*local_28;
        for (; local_2c != 0; local_2c = local_2c + -1) {
          if (*(int *)(*(int *)(pQVar3 + 0x14) + 4) << 0x1e < 0) {
            QCursor::pos();
            QWidget::mapFromGlobal((QPoint *)&local_38);
            pQVar1 = (QGraphicsItem *)QGraphicsView::itemAt(pQVar3);
            if (this == pQVar1) {
              local_38 = 0;
              uStack_34 = 0;
              QMetaObject::invokeMethod
                        (pQVar3,"_q_unsetViewportCursor",0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0
                         ,0);
              break;
            }
          }
        }
        local_28 = local_28 + 1;
      }
      FUN_41891120(auStack_30);
    }
  }
  return;
}
