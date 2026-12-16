// 功能：实现 collidingItems：处理相关业务逻辑；调用 QGraphicsScene::collidingItems、QMessageLogger::warning、QGraphicsItem::sceneBoundingRect、FUN_419602ea、FUN_4195fe68，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：collidingItems
// 地址：0x41967a00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::collidingItems(QGraphicsItem const*, Qt::ItemSelectionMode) const */

undefined4 *
QGraphicsScene::collidingItems
          (undefined4 *param_1,int param_2,QGraphicsItem *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  QGraphicsItem *extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 *local_54;
  undefined1 auStack_50 [4];
  QGraphicsItem *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  char local_3c [4];
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (param_3 == (QGraphicsItem *)0x0) {
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_38 = 0x845;
    local_34 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscene.cpp";
    local_30 =
    "QList<QGraphicsItem*> QGraphicsScene::collidingItems(const QGraphicsItem*, Qt::ItemSelectionMode) const"
    ;
    local_2c = "default";
    QMessageLogger::warning
              (local_3c,"QGraphicsScene::collidingItems: cannot find collisions for null item");
    *param_1 = &QListData::shared_null;
  }
  else {
    local_54 = &QListData::shared_null;
    piVar3 = *(int **)(*(int *)(param_2 + 4) + 0x50);
    pcVar4 = *(code **)(*piVar3 + 0x48);
    QGraphicsItem::sceneBoundingRect(param_3);
    local_4c = extraout_s0;
    local_48 = extraout_s1;
    local_44 = extraout_s2;
    local_40 = extraout_s3;
    (*pcVar4)(auStack_50,piVar3,&local_4c,1);
    FUN_419602ea(local_3c,auStack_50);
    FUN_4195fe68(auStack_50);
    while (iVar2 = FUN_4195fff8(local_3c), iVar2 != 0) {
      local_4c = *(QGraphicsItem **)local_34;
      for (; local_38 != 0; local_38 = local_38 + -1) {
        if ((local_4c != param_3) &&
           (iVar2 = (**(code **)(*(int *)param_3 + 0x18))(param_3,local_4c,param_4), iVar2 != 0)) {
          FUN_41970a3c(&local_54,&local_4c);
        }
      }
      local_34 = (char *)((int)local_34 + 4);
    }
    FUN_4195fe68(local_3c);
    puVar1 = local_54;
    local_54 = &QListData::shared_null;
    *param_1 = puVar1;
    FUN_4195fe68(&local_54);
  }
  return param_1;
}
