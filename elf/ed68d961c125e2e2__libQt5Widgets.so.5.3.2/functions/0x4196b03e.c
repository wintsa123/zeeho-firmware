// 功能：实现 focusNextPrevChild：处理相关业务逻辑；调用 QGraphicsScene::focusNextPrevChild、focusItem、QGraphicsItem::isWidget、setFocusItem、QGraphicsItem::flags，操作全局量 LAB_4196b072、LAB_4196b0d0，根据条件分支处理，包含循环遍历。
// 名称：focusNextPrevChild
// 地址：0x4196b03e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::focusNextPrevChild(bool) */

int __thiscall QGraphicsScene::focusNextPrevChild(QGraphicsScene *this,bool param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  QGraphicsItem *this_00;
  int iVar3;
  int iVar4;
  QGraphicsItem *pQVar5;
  undefined4 uVar6;
  QGraphicsWidget *pQVar7;
  QGraphicsWidget *pQVar8;
  QGraphicsWidget *pQVar9;
  int iVar10;
  QGraphicsItem *this_01;

  iVar10 = *(int *)(this + 4);
  this_00 = (QGraphicsItem *)focusItem(this);
  if (this_00 == (QGraphicsItem *)0x0) {
    if ((*(QGraphicsItem **)(iVar10 + 0xac) != (QGraphicsItem *)0x0) &&
       (iVar3 = QGraphicsItem::isWidget(*(QGraphicsItem **)(iVar10 + 0xac)), iVar3 == 0)) {
      uVar6 = *(undefined4 *)(iVar10 + 0xac);
LAB_4196b072:
      setFocusItem(this,uVar6);
      return 1;
    }
    if (*(QGraphicsItem **)(iVar10 + 0xb8) != (QGraphicsItem *)0x0) {
      iVar3 = QGraphicsItem::flags(*(QGraphicsItem **)(iVar10 + 0xb8));
      if (iVar3 << 0x1d < 0) {
        uVar6 = *(undefined4 *)(iVar10 + 0xb8);
        goto LAB_4196b072;
      }
      iVar3 = QGraphicsItem::isWidget(*(QGraphicsItem **)(iVar10 + 0xb8));
      if (iVar3 != 0) {
        if (*(int *)(iVar10 + 0xb8) == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x4196b1d2);
          (*pcVar1)();
        }
        pQVar8 = *(QGraphicsWidget **)(*(int *)(*(int *)(iVar10 + 0xb8) + 4) + 0xe0);
        if (pQVar8 == (QGraphicsWidget *)0x0) {
          pQVar9 = (QGraphicsWidget *)0x0;
        }
        else {
          pQVar9 = pQVar8 + 8;
        }
        do {
          iVar4 = QGraphicsWidget::focusPolicy(pQVar8);
          if (iVar4 << 0x1f < 0) {
            if (pQVar8 != (QGraphicsWidget *)0x0) {
              pQVar8 = pQVar8 + 8;
            }
            goto LAB_4196b0d0;
          }
        } while (*(QGraphicsWidget **)(iVar10 + 0xb8) != pQVar9);
      }
    }
    pQVar9 = *(QGraphicsWidget **)(iVar10 + 0xb4);
    if (pQVar9 == (QGraphicsWidget *)0x0) {
      return 0;
    }
    if (!param_1) {
      pQVar9 = *(QGraphicsWidget **)(*(int *)(pQVar9 + 0xc) + 0xe4);
    }
  }
  else {
    iVar3 = QGraphicsItem::isWidget(this_00);
    if (iVar3 == 0) {
      return 0;
    }
    puVar2 = (undefined4 *)(*(int *)(this_00 + 4) + 0xe0);
    if (!param_1) {
      puVar2 = (undefined4 *)(*(int *)(this_00 + 4) + 0xe4);
    }
    pQVar9 = (QGraphicsWidget *)*puVar2;
    iVar3 = QGraphicsItem::panel((QGraphicsItem *)(pQVar9 + 8));
    if (iVar3 == 0) {
      pQVar8 = *(QGraphicsWidget **)(iVar10 + 0xb4);
      if (!param_1) {
        pQVar8 = *(QGraphicsWidget **)(*(int *)(pQVar8 + 0xc) + 0xe4);
      }
      if (pQVar9 == pQVar8) {
        return 0;
      }
    }
  }
  pQVar8 = pQVar9;
  do {
    this_01 = (QGraphicsItem *)(pQVar8 + 8);
    iVar3 = QGraphicsItem::flags(this_01);
    if ((((iVar3 << 0x1d < 0) && (iVar3 = QGraphicsItem::isEnabled(this_01), iVar3 != 0)) &&
        (iVar3 = QGraphicsItem::isVisibleTo(this_01,(QGraphicsItem *)0x0), iVar3 != 0)) &&
       (iVar4 = QGraphicsWidget::focusPolicy(pQVar8), iVar4 << 0x1f < 0)) {
      if ((this_00 == (QGraphicsItem *)0x0) || (iVar4 = QGraphicsItem::isPanel(this_00), iVar4 == 0)
         ) {
LAB_4196b19c:
        if (pQVar8 != (QGraphicsWidget *)0x0) {
          pQVar8 = (QGraphicsWidget *)this_01;
        }
LAB_4196b0d0:
        if (param_1) {
          uVar6 = 1;
        }
        else {
          uVar6 = 2;
        }
        setFocusItem(this,pQVar8,uVar6);
        return iVar3;
      }
      pQVar5 = this_01;
      if (pQVar8 == (QGraphicsWidget *)0x0) {
        pQVar5 = (QGraphicsItem *)0x0;
      }
      iVar4 = QGraphicsItem::isAncestorOf(this_00,pQVar5);
      if (iVar4 != 0) goto LAB_4196b19c;
    }
    pQVar7 = *(QGraphicsWidget **)(iVar10 + 0xb4);
    if (param_1) {
      pQVar8 = *(QGraphicsWidget **)(*(int *)(pQVar8 + 0xc) + 0xe0);
    }
    else {
      pQVar8 = *(QGraphicsWidget **)(*(int *)(pQVar8 + 0xc) + 0xe4);
      pQVar7 = *(QGraphicsWidget **)(*(int *)(pQVar7 + 0xc) + 0xe4);
    }
    if ((pQVar7 == pQVar8) || (pQVar9 == pQVar8)) {
      return 0;
    }
  } while( true );
}
