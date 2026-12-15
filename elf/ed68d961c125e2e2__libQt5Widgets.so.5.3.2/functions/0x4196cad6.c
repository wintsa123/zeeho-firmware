// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4195ffbe、FUN_41972108、QGraphicsItem::isBlockedByModalPanel、FUN_4196980a、QGraphicsSceneMouseEvent::screenPos，操作全局量 LAB_4196cb80、LAB_4196cbd8，根据条件分支处理，包含循环遍历。
// 名称：FUN_4196cad6
// 地址：0x4196cad6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196cad6(int param_1,QGraphicsSceneMouseEvent *param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  QGraphicsWidget *pQVar7;
  int iVar8;
  int iVar9;
  QGraphicsItem *pQVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  QWidget *pQVar15;
  undefined4 uVar16;
  QGraphicsView *this;
  QGraphicsWidget *pQVar17;
  QGraphicsScene *this_00;
  int iVar18;
  int iVar19;
  QGraphicsItem *pQVar20;
  undefined8 uVar21;
  int local_68;
  undefined8 local_50;
  undefined1 auStack_48 [4];
  int local_44;
  undefined4 *local_40;
  undefined8 local_38;
  undefined4 local_30;

  iVar18 = param_1 + 0xd0;
  this_00 = *(QGraphicsScene **)(param_1 + 4);
  param_2[10] = (QGraphicsSceneMouseEvent)((byte)param_2[10] & 0xfb);
  iVar3 = FUN_4195ffbe(iVar18);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)FUN_41972108(iVar18);
    iVar3 = QGraphicsItem::isBlockedByModalPanel((QGraphicsItem **)*puVar4);
    if (iVar3 == 0) {
      FUN_4196980a(param_1,param_2);
      return;
    }
    return;
  }
  iVar19 = param_1 + 0xe4;
  iVar5 = FUN_4195ffbe(iVar19);
  if (iVar5 != 0) {
    QGraphicsSceneMouseEvent::screenPos();
    local_38 = QGraphicsSceneMouseEvent::scenePos(param_2);
    uVar6 = QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_2);
    FUN_419670b0(&local_50,param_1,auStack_48,(QGraphicsSceneMouseEvent *)&local_38,uVar6);
    uVar6 = *(undefined4 *)(param_1 + 0xe4);
    *(undefined4 *)(param_1 + 0xe4) = (undefined4)local_50;
    local_50._0_4_ = uVar6;
    FUN_4195fe68(&local_50);
  }
  iVar5 = *(int *)(param_1 + 0xe4);
  if (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) < 1) {
    pQVar17 = (QGraphicsWidget *)0x0;
    goto LAB_4196cb80;
  }
  pQVar20 = *(QGraphicsItem **)(iVar5 + *(int *)(iVar5 + 8) * 4 + 0x10);
  if (pQVar20 == (QGraphicsItem *)0x0) {
LAB_4196cbd8:
    pQVar17 = (QGraphicsWidget *)0x0;
  }
  else {
    pQVar17 = (QGraphicsWidget *)QGraphicsItem::window(pQVar20);
    if (pQVar17 == (QGraphicsWidget *)0x0) goto LAB_4196cbd8;
    iVar5 = QGraphicsItem::isBlockedByModalPanel((QGraphicsItem **)(pQVar17 + 8));
    if (iVar5 != 0) {
      if (pQVar20 == (QGraphicsItem *)0x0) goto LAB_4196cbd8;
      pQVar17 = (QGraphicsWidget *)QGraphicsItem::window(pQVar20);
    }
  }
LAB_4196cb80:
  pQVar7 = (QGraphicsWidget *)QGraphicsScene::activeWindow(this_00);
  if (pQVar17 != pQVar7) {
    QGraphicsScene::setActiveWindow(this_00,pQVar17);
  }
  FUN_419602ea((QGraphicsSceneMouseEvent *)&local_38,iVar19);
  local_68 = 0;
  while( true ) {
    iVar5 = FUN_4195fff8((QGraphicsSceneMouseEvent *)&local_38);
    if (iVar5 == 0) break;
    pQVar20 = (QGraphicsItem *)*local_30;
    uVar21 = local_38;
    while (local_38._4_4_ = (int)((ulonglong)uVar21 >> 0x20), bVar1 = local_38._4_4_ != 0,
          local_38 = uVar21, bVar1) {
      iVar8 = QGraphicsItem::isBlockedByModalPanel((QGraphicsItem **)pQVar20);
      if ((iVar8 != 0) || (*(int *)(*(int *)(pQVar20 + 4) + 0xa8) << 0xd < 0)) {
LAB_4196cbc4:
        local_68 = iVar5;
        break;
      }
      iVar8 = QGraphicsItem::isEnabled(pQVar20);
      if (iVar8 != 0) {
        iVar9 = QGraphicsItem::flags(pQVar20);
        if (iVar9 << 0x1d < 0) {
          iVar9 = QGraphicsItem::isWidget(pQVar20);
          if (iVar9 != 0) {
            iVar9 = QGraphicsWidget::focusPolicy((QGraphicsWidget *)(pQVar20 + -8));
            if (-1 < iVar9 << 0x1e) goto LAB_4196cc58;
          }
          pQVar10 = (QGraphicsItem *)QGraphicsScene::focusItem(this_00);
          if ((pQVar20 == pQVar10) ||
             (-1 < (int)((uint)*(byte *)(*(int *)(pQVar20 + 4) + 0xac) << 0x1f))) goto LAB_4196cbc4;
          QGraphicsScene::setFocusItem(this_00,pQVar20,0);
          local_68 = iVar8;
          break;
        }
      }
LAB_4196cc58:
      iVar8 = QGraphicsItem::isPanel(pQVar20);
      if ((iVar8 != 0) || (*(int *)(*(int *)(pQVar20 + 4) + 0xa8) << 0xe < 0)) break;
      uVar21 = CONCAT44(local_38._4_4_ + -1,(undefined4)local_38);
    }
    local_30 = local_30 + 1;
  }
  iVar8 = param_1 + 0x194;
  FUN_4195fe68((QGraphicsSceneMouseEvent *)&local_38);
  iVar5 = 0;
  while( true ) {
    iVar11 = FUN_4195fee0(iVar8);
    iVar9 = 0;
    if (iVar11 <= iVar5) break;
    puVar4 = (undefined4 *)FUN_4195ff1a(iVar8);
    iVar9 = QGraphicsItem::panelModality((QGraphicsItem *)*puVar4);
    if (iVar9 == 2) {
      iVar9 = iVar3;
      break;
    }
    iVar5 = iVar5 + 1;
  }
  if (((int)((uint)*(byte *)(param_1 + 0x69) << 0x1e) < 0) || (local_68 != 0)) {
    if (iVar9 == 0) goto LAB_4196ccc0;
  }
  else if (iVar9 == 0) {
    QGraphicsScene::setFocusItem(this_00,0,0);
    goto LAB_4196ccc0;
  }
  iVar3 = FUN_4195ffbe(iVar19);
  if (iVar3 != 0) {
    uVar6 = FUN_4197211c(iVar8);
    FUN_41970a3c(iVar19,uVar6);
  }
LAB_4196ccc0:
  FUN_419602ea(auStack_48,iVar19);
  do {
    iVar3 = FUN_4195fff8(auStack_48);
    if (iVar3 == 0) {
      FUN_4195fe68(auStack_48);
      if (-1 < (int)((uint)(byte)param_2[10] << 0x1d)) {
        FUN_4196931c(param_1);
        iVar3 = QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_2);
        if (iVar3 != 0) {
          QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_2);
          this = (QGraphicsView *)QMetaObject::cast((QObject *)&QGraphicsView::staticMetaObject);
          if (this != (QGraphicsView *)0x0) {
            iVar3 = QGraphicsView::dragMode(this);
            if (iVar3 == 1) {
              return;
            }
          }
        }
        QGraphicsScene::clearSelection();
      }
      return;
    }
    pQVar20 = (QGraphicsItem *)*local_40;
    for (; local_44 != 0; local_44 = local_44 + -1) {
      uVar12 = QGraphicsItem::acceptedMouseButtons(pQVar20);
      uVar13 = QGraphicsSceneMouseEvent::button(param_2);
      if ((uVar12 & uVar13) != 0) {
        QGraphicsItem::isBlockedByModalPanel((QGraphicsItem **)pQVar20);
        FUN_4196a048(param_1,pQVar20,1);
        param_2[10] = (QGraphicsSceneMouseEvent)((byte)param_2[10] | 4);
        iVar3 = QGraphicsItem::isEnabled(pQVar20);
        iVar5 = QGraphicsItem::isPanel(pQVar20);
        if (((*(short *)(param_2 + 8) == 0x9e) && (*(QGraphicsItem **)(param_1 + 0xcc) != pQVar20))
           && (*(QGraphicsItem **)(param_1 + 0xcc) != (QGraphicsItem *)0x0)) {
          QGraphicsSceneMouseEvent::QGraphicsSceneMouseEvent
                    ((QGraphicsSceneMouseEvent *)&local_38,0x9c);
          bVar2 = local_30._2_1_ & 0xf9;
          local_30._0_3_ = CONCAT12((byte)param_2[10] & 2 | 4 | bVar2,(undefined2)local_30);
          uVar6 = QGraphicsSceneMouseEvent::button(param_2);
          QGraphicsSceneMouseEvent::setButton((QGraphicsSceneMouseEvent *)&local_38,uVar6);
          uVar6 = QGraphicsSceneMouseEvent::buttons(param_2);
          QGraphicsSceneMouseEvent::setButtons((QGraphicsSceneMouseEvent *)&local_38,uVar6);
          QGraphicsSceneMouseEvent::screenPos();
          QGraphicsSceneMouseEvent::setScreenPos
                    ((QGraphicsSceneMouseEvent *)&local_38,(QPoint *)&local_50);
          uVar21 = QGraphicsSceneMouseEvent::scenePos(param_2);
          local_50 = uVar21;
          QGraphicsSceneMouseEvent::setScenePos
                    ((QGraphicsSceneMouseEvent *)&local_38,(QPointF *)&local_50);
          uVar6 = QGraphicsSceneMouseEvent::modifiers(param_2);
          QGraphicsSceneMouseEvent::setModifiers((QGraphicsSceneMouseEvent *)&local_38,uVar6);
          pQVar15 = (QWidget *)QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_2);
          QGraphicsSceneEvent::setWidget((QGraphicsSceneEvent *)&local_38,pQVar15);
          uVar6 = QGraphicsSceneMouseEvent::button(param_2);
          uVar16 = QGraphicsSceneMouseEvent::button(param_2);
          uVar21 = QGraphicsSceneMouseEvent::buttonDownPos(param_2,uVar16);
          local_50 = uVar21;
          QGraphicsSceneMouseEvent::setButtonDownPos
                    ((QGraphicsSceneMouseEvent *)&local_38,uVar6,(QPoint *)&local_50);
          uVar6 = QGraphicsSceneMouseEvent::button(param_2);
          uVar16 = QGraphicsSceneMouseEvent::button(param_2);
          uVar21 = QGraphicsSceneMouseEvent::buttonDownScenePos(param_2,uVar16);
          local_50 = uVar21;
          QGraphicsSceneMouseEvent::setButtonDownScenePos
                    ((QGraphicsSceneMouseEvent *)&local_38,uVar6,(QPoint *)&local_50);
          uVar6 = QGraphicsSceneMouseEvent::button(param_2);
          uVar16 = QGraphicsSceneMouseEvent::button(param_2);
          QGraphicsSceneMouseEvent::buttonDownScreenPos((QPoint *)&local_50,param_2,uVar16);
          QGraphicsSceneMouseEvent::setButtonDownScreenPos
                    ((QGraphicsSceneMouseEvent *)&local_38,uVar6,(QPoint *)&local_50);
          FUN_4196980a(param_1,(QGraphicsSceneMouseEvent *)&local_38);
          param_2[10] = (QGraphicsSceneMouseEvent)
                        ((byte)param_2[10] & 0xfb | (byte)((uint)local_30 >> 0x10) & 4);
          QGraphicsSceneMouseEvent::~QGraphicsSceneMouseEvent((QGraphicsSceneMouseEvent *)&local_38)
          ;
        }
        else {
          FUN_4196980a(param_1,param_2);
        }
        uVar21 = FUN_4195ffbe(iVar18);
        iVar19 = (int)uVar21;
        if (iVar19 == 0) {
          piVar14 = (int *)FUN_41972108(iVar18,(int)((ulonglong)uVar21 >> 0x20),0);
          iVar19 = 0;
          if ((QGraphicsItem *)*piVar14 != pQVar20) {
            iVar19 = 1;
          }
        }
        if (iVar3 == 0) {
          FUN_4196a808(param_1,pQVar20,iVar19);
          break;
        }
        if ((int)((uint)(byte)param_2[10] << 0x1d) < 0) {
          iVar3 = FUN_4195ffbe(iVar18);
          if (iVar3 == 0) {
            FUN_41969ba4(param_1,param_2);
          }
          *(QGraphicsItem **)(param_1 + 0xcc) = pQVar20;
          FUN_4195fe68(auStack_48);
          return;
        }
        FUN_4196a808(param_1,pQVar20,iVar19);
        if (iVar5 != 0) break;
      }
    }
    local_40 = local_40 + 1;
  } while( true );
}
