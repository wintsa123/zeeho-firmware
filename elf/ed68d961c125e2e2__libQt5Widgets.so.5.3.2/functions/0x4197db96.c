// 功能：QGraphicsWidget：设置 TabOrder。
// 名称：setTabOrder
// 地址：0x4197db96
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::setTabOrder(QGraphicsWidget*, QGraphicsWidget*) */

void QGraphicsWidget::setTabOrder(QGraphicsWidget *param_1,QGraphicsWidget *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  QGraphicsWidget *pQVar7;
  int iVar8;
  QGraphicsItem *this;
  int iVar9;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_1 == (QGraphicsWidget *)0x0) {
    if (param_2 == (QGraphicsWidget *)0x0) {
      local_2c[4] = 'Q';
      local_2c[5] = '\b';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      pcVar5 = "QGraphicsWidget::setTabOrder(0, 0) is undefined";
      goto LAB_4197dbc6;
    }
    iVar4 = QGraphicsItem::scene((QGraphicsItem *)(param_2 + 8));
    if (iVar4 != 0) goto LAB_4197dc96;
  }
  else {
    this = (QGraphicsItem *)(param_1 + 8);
    if (param_2 != (QGraphicsWidget *)0x0) {
      iVar4 = QGraphicsItem::scene(this);
      iVar9 = QGraphicsItem::scene((QGraphicsItem *)(param_2 + 8));
      if (iVar4 != iVar9) {
        local_2c[0] = '\x01';
        local_2c[1] = '\0';
        local_2c[2] = '\0';
        local_2c[3] = '\0';
        local_2c[4] = 'U';
        local_2c[5] = '\b';
        local_2c[6] = '\0';
        local_2c[7] = '\0';
        local_24 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicswidget.cpp"
        ;
        local_20 = "static void QGraphicsWidget::setTabOrder(QGraphicsWidget*, QGraphicsWidget*)";
        local_1c = "default";
        uVar2 = QGraphicsItem::scene(this);
        uVar3 = QGraphicsItem::scene((QGraphicsItem *)(param_2 + 8));
        QMessageLogger::warning
                  (local_2c,"QGraphicsWidget::setTabOrder: scenes %p and %p are different",uVar2,
                   uVar3);
        return;
      }
    }
    iVar4 = QGraphicsItem::scene(this);
    if (iVar4 != 0) {
LAB_4197dc96:
      if (param_1 == (QGraphicsWidget *)0x0) {
        *(QGraphicsWidget **)(*(int *)(iVar4 + 4) + 0xb4) = param_2;
        return;
      }
      iVar9 = *(int *)(param_1 + 0xc);
      pQVar7 = *(QGraphicsWidget **)(iVar9 + 0xe0);
      if (param_2 == (QGraphicsWidget *)0x0) {
        *(QGraphicsWidget **)(*(int *)(iVar4 + 4) + 0xb4) = pQVar7;
        return;
      }
      if (param_2 == pQVar7) {
        return;
      }
      iVar8 = *(int *)(param_2 + 0xc);
      iVar4 = *(int *)(iVar8 + 0xe0);
      iVar6 = *(int *)(iVar8 + 0xe4);
      *(QGraphicsWidget **)(*(int *)(pQVar7 + 0xc) + 0xe4) = param_2;
      *(QGraphicsWidget **)(iVar9 + 0xe0) = param_2;
      *(QGraphicsWidget **)(iVar8 + 0xe0) = pQVar7;
      *(QGraphicsWidget **)(iVar8 + 0xe4) = param_1;
      *(int *)(*(int *)(iVar6 + 0xc) + 0xe0) = iVar4;
      *(int *)(*(int *)(iVar4 + 0xc) + 0xe4) = iVar6;
      return;
    }
    if (param_2 != (QGraphicsWidget *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x4197dca4);
      (*pcVar1)();
    }
  }
  local_2c[4] = '[';
  local_2c[5] = '\b';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  pcVar5 =
  "QGraphicsWidget::setTabOrder: assigning tab order from/to the scene requires the item to be in a scene."
  ;
LAB_4197dbc6:
  local_1c = "default";
  local_20 = "static void QGraphicsWidget::setTabOrder(QGraphicsWidget*, QGraphicsWidget*)";
  local_24 =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicswidget.cpp";
  local_2c[0] = '\x01';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  QMessageLogger::warning(local_2c,pcVar5);
  return;
}
