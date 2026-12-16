// 功能：QGraphicsScene：设置 ActiveWindow。
// 名称：setActiveWindow
// 地址：0x4196acc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::setActiveWindow(QGraphicsWidget*) */

void __thiscall QGraphicsScene::setActiveWindow(QGraphicsScene *this,QGraphicsWidget *param_1)

{
  QGraphicsScene *pQVar1;
  int iVar2;
  undefined4 *puVar3;
  QGraphicsItem *this_00;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined4 *local_3c;
  QGraphicsItem *local_38;
  char local_34 [4];
  int local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  this_00 = (QGraphicsItem *)0x0;
  if (param_1 != (QGraphicsWidget *)0x0) {
    pQVar1 = (QGraphicsScene *)QGraphicsItem::scene((QGraphicsItem *)(param_1 + 8));
    if (this != pQVar1) {
      local_34[0] = '\x01';
      local_34[1] = '\0';
      local_34[2] = '\0';
      local_34[3] = '\0';
      local_30 = 0x162a;
      local_2c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscene.cpp"
      ;
      local_28 = "void QGraphicsScene::setActiveWindow(QGraphicsWidget*)";
      local_24 = "default";
      QMessageLogger::warning
                (local_34,"QGraphicsScene::setActiveWindow: widget %p must be part of this scene",
                 param_1);
      return;
    }
    this_00 = (QGraphicsItem *)QGraphicsItem::panel((QGraphicsItem *)(param_1 + 8));
  }
  setActivePanel(this,this_00);
  if (this_00 != (QGraphicsItem *)0x0) {
    local_3c = &QListData::shared_null;
    iVar4 = QGraphicsItem::parentItem(this_00);
    if (iVar4 == 0) {
      items((QGraphicsScene *)&local_38,this,1);
    }
    else {
      QGraphicsItem::childItems();
    }
    FUN_419602ea(local_34,(QGraphicsScene *)&local_38);
    FUN_4195fe68((QGraphicsScene *)&local_38);
    while (iVar4 = FUN_4195fff8(local_34), iVar4 != 0) {
      local_38 = *(QGraphicsItem **)local_2c;
      for (; local_30 != 0; local_30 = local_30 + -1) {
        if ((local_38 != this_00) && (iVar4 = QGraphicsItem::isWindow(local_38), iVar4 != 0)) {
          FUN_41970a3c(&local_3c,(QGraphicsScene *)&local_38);
        }
      }
      local_2c = (char *)((int)local_2c + 4);
    }
    FUN_4195fe68(local_34);
    fVar5 = (float)QGraphicsItem::zValue(this_00);
    iVar4 = 0;
    while (iVar2 = FUN_4195fee0(&local_3c), iVar4 < iVar2) {
      puVar3 = (undefined4 *)FUN_4195ff1a(&local_3c,iVar4);
      iVar4 = iVar4 + 1;
      fVar6 = (float)QGraphicsItem::zValue((QGraphicsItem *)*puVar3);
      if (fVar5 < fVar6) {
        fVar5 = fVar6;
      }
    }
    QGraphicsItem::setZValue(this_00,fVar5 + 0.001);
    FUN_4195fe68(&local_3c);
  }
  return;
}
