// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195ffbe、FUN_4197211c、QTouchEvent::TouchPoint::screenPos、FUN_4187385a、QTouchEvent::TouchPoint::scenePos，操作全局量 LAB_4196b408、LAB_4196b5f6，根据条件分支处理，包含循环遍历。
// 名称：FUN_4196b382
// 地址：0x4196b382
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4196b382(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QGraphicsItem *pQVar8;
  int *piVar9;
  uint uVar10;
  QGraphicsItem *pQVar11;
  undefined4 uVar12;
  int iVar13;
  QGraphicsItem *pQVar14;
  uint uVar15;
  QGraphicsScene *this;
  uint uVar16;
  bool bVar17;
  undefined4 local_54;
  undefined8 local_50;
  int local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined4 *local_38;

  iVar13 = param_1 + 0xe4;
  this = *(QGraphicsScene **)(param_1 + 4);
  iVar4 = FUN_4195ffbe(iVar13);
  if (iVar4 == 0) {
    piVar9 = (int *)FUN_4197211c(iVar13);
    if (*piVar9 == param_2) goto LAB_4196b408;
  }
  local_50 = QTouchEvent::TouchPoint::screenPos();
  uVar3 = (ulonglong)local_50 >> 0x20;
  iVar4 = FUN_4187385a();
  uStack_44 = FUN_4187385a((int)uVar3);
  local_48 = iVar4;
  local_40 = QTouchEvent::TouchPoint::scenePos();
  FUN_419670b0(&local_54,param_1,&local_48,&local_40,*(undefined4 *)(param_3 + 0x18));
  uVar12 = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)(param_1 + 0xe4) = local_54;
  local_54 = uVar12;
  FUN_4195fe68(&local_54);
LAB_4196b408:
  FUN_419602ea(&local_40,iVar13);
  iVar4 = 0;
  do {
    iVar5 = FUN_4195fff8(&local_40);
    if (iVar5 == 0) {
      FUN_4195fe68(&local_40);
      if ((-1 < (int)((uint)*(byte *)(param_1 + 0x69) << 0x1e)) && (iVar4 == 0)) {
        QGraphicsScene::setFocusItem(this,0,0);
      }
      uVar15 = (*(byte *)(param_3 + 10) & 7) >> 2;
      FUN_419602ea(&local_40,iVar13);
      uVar10 = 0;
      do {
        iVar4 = FUN_4195fff8(&local_40);
        if (iVar4 == 0) {
          FUN_4195fe68(&local_40);
          *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) & 0xfb | (byte)((uVar15 & 1) << 2);
          return uVar10;
        }
        pQVar14 = (QGraphicsItem *)*local_38;
        uVar2 = local_40;
        while( true ) {
          local_40._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
          bVar17 = local_40._4_4_ == 0;
          local_40 = uVar2;
          if (bVar17) goto LAB_4196b5f6;
          FUN_419672cc(pQVar14,param_3);
          uVar15 = QGraphicsItem::acceptTouchEvents(pQVar14);
          *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) & 0xfb | (byte)((uVar15 & 1) << 2);
          uVar10 = 0;
          if (uVar15 != 0) {
            uVar10 = FUN_41969706(param_1,pQVar14,param_3);
          }
          bVar1 = *(byte *)(param_3 + 10);
          uVar15 = (bVar1 & 7) >> 2;
          local_48 = QTouchEvent::TouchPoint::id();
          pQVar11 = (QGraphicsItem *)FUN_41970f08(*(undefined4 *)(param_1 + 0x17c),&local_48);
          pQVar8 = pQVar11;
          if ((pQVar11 != (QGraphicsItem *)0x0) &&
             (pQVar8 = *(QGraphicsItem **)(pQVar11 + 0x10),
             *(QGraphicsItem **)(pQVar11 + 0x10) != (QGraphicsItem *)0x0)) {
            uVar16 = uVar15;
            if (uVar10 == 0) {
              uVar16 = 0;
            }
            *(byte *)(*(int *)(pQVar14 + 4) + 0xab) =
                 *(byte *)(*(int *)(pQVar14 + 4) + 0xab) & 0xf7 | (byte)(uVar16 << 3);
            pQVar8 = pQVar14;
          }
          *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) & 0xfd;
          if ((uVar10 != 0) && ((bVar1 & 4) != 0)) break;
          uVar2 = local_40;
          if (pQVar8 != (QGraphicsItem *)0x0) {
            iVar4 = QGraphicsItem::isPanel(pQVar8);
            uVar2 = local_40;
            if (iVar4 != 0) goto LAB_4196b5f6;
          }
          local_40._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
          local_40._0_4_ = (undefined4)uVar2;
          uVar2 = CONCAT44(local_40._4_4_ + -1,(undefined4)local_40);
          pQVar14 = pQVar8;
        }
        for (iVar4 = 0;
            iVar4 < *(int *)(*(int *)(param_3 + 0x24) + 0xc) -
                    *(int *)(*(int *)(param_3 + 0x24) + 8); iVar4 = iVar4 + 1) {
          uVar12 = QTouchEvent::TouchPoint::id();
          local_50._0_4_ = uVar12;
          FUN_419721d4(param_1 + 0x17c);
          iVar13 = FUN_41970f08(*(undefined4 *)(param_1 + 0x17c),&local_50);
          if (iVar13 == 0) {
            local_48 = iVar13;
            iVar13 = FUN_419722a2(param_1 + 0x17c,&local_50,&local_48);
          }
          *(QGraphicsItem **)(iVar13 + 0x10) = pQVar8;
        }
        uVar15 = uVar10;
LAB_4196b5f6:
        local_38 = local_38 + 1;
      } while( true );
    }
    pQVar14 = (QGraphicsItem *)*local_38;
    uVar2 = local_40;
    while (local_40._4_4_ = (int)((ulonglong)uVar2 >> 0x20), bVar17 = local_40._4_4_ != 0,
          local_40 = uVar2, bVar17) {
      iVar6 = QGraphicsItem::isEnabled(pQVar14);
      if (iVar6 != 0) {
        iVar7 = QGraphicsItem::flags(pQVar14);
        if ((-1 < iVar7 << 0x1d) ||
           (-1 < (int)((uint)*(byte *)(*(int *)(pQVar14 + 4) + 0xac) << 0x1f))) goto LAB_4196b484;
        iVar7 = QGraphicsItem::isWidget(pQVar14);
        if (iVar7 != 0) {
          iVar7 = QGraphicsWidget::focusPolicy((QGraphicsWidget *)(pQVar14 + -8));
          if (-1 < iVar7 << 0x1e) goto LAB_4196b484;
        }
        pQVar8 = (QGraphicsItem *)QGraphicsScene::focusItem(this);
        if (pQVar14 == pQVar8) {
LAB_4196b462:
          iVar4 = iVar5;
        }
        else {
          QGraphicsScene::setFocusItem(this,pQVar14,0);
          iVar4 = iVar6;
        }
        break;
      }
LAB_4196b484:
      iVar6 = QGraphicsItem::isPanel(pQVar14);
      if ((iVar6 != 0) || (*(int *)(*(int *)(pQVar14 + 4) + 0xa8) << 0xe < 0)) break;
      if (*(int *)(*(int *)(pQVar14 + 4) + 0xa8) << 0xd < 0) goto LAB_4196b462;
      uVar2 = CONCAT44(local_40._4_4_ + -1,(undefined4)local_40);
    }
    local_38 = local_38 + 1;
  } while( true );
}
