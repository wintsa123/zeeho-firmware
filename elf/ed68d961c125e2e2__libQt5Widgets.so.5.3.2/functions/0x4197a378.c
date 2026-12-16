// 功能：QGraphicsView：更新 Scene。
// 名称：updateScene
// 地址：0x4197a378
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::updateScene(QList<QRectF> const&) */

void __thiscall QGraphicsView::updateScene(QGraphicsView *this,QList *param_1)

{
  bool bVar1;
  bool bVar2;
  QRect *pQVar3;
  int iVar4;
  QWidget *pQVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined4 extraout_s0;
  int extraout_s1;
  QRect *extraout_s2;
  QRect *extraout_s3;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *local_b0;
  int local_ac;
  QRegion aQStack_a8 [4];
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  int local_8c;
  int iStack_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  int local_60;
  QRect *local_5c;
  QRect *local_58;
  undefined4 local_54 [12];

  iVar8 = *(int *)(this + 4);
  uVar9 = *(byte *)(iVar8 + 0x195) & 0x10;
  if (((*(byte *)(iVar8 + 0x195) & 0x10) == 0) && (*(int *)(iVar8 + 0x294) != 3)) {
    local_b0 = &QArrayData::shared_null;
    QRegion::rects();
    for (; (int)uVar9 < *(int *)(local_ac + 4); uVar9 = uVar9 + 1) {
      FUN_4197ce8c(&local_b0,local_ac + *(int *)(local_ac + 0xc) + uVar9 * 0x10);
    }
    QRegion::QRegion((QRegion *)local_54);
    uVar6 = *(undefined4 *)(iVar8 + 0x2f8);
    *(undefined4 *)(iVar8 + 0x2f8) = local_54[0];
    local_54[0] = uVar6;
    QRegion::~QRegion((QRegion *)local_54);
    *(undefined4 *)(iVar8 + 0x2fc) = 0;
    *(undefined4 *)(iVar8 + 0x300) = 0;
    *(undefined4 *)(iVar8 + 0x304) = 0xffffffff;
    *(undefined4 *)(iVar8 + 0x308) = 0xffffffff;
    bVar10 = (*(byte *)(iVar8 + 0x194) & 0x40) != 0;
    iVar7 = *(int *)(iVar8 + 0x294);
    if (iVar7 == 4) {
      bVar2 = true;
    }
    else if (iVar7 == 2) {
      if ((*(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8)) + local_b0[1] < 0x32) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
    }
    else {
      bVar2 = false;
    }
    QRegion::QRegion(aQStack_a8);
    local_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0xffffffff;
    uStack_98 = 0xffffffff;
    iVar4 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
    local_94 = 0;
    uStack_90 = 0;
    iVar4 = *(int *)(iVar4 + 0x14);
    local_8c = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
    iStack_88 = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
    viewportTransform();
    FUN_419709a4(&local_84,param_1);
    local_78 = local_84 + 0x10 + *(int *)(local_84 + 0xc) * 4;
    for (local_7c = local_84 + 0x10 + *(int *)(local_84 + 8) * 4; local_80 = 1, local_7c != local_78
        ; local_7c = local_7c + 4) {
      local_80 = 1;
      do {
        QTransform::mapRect((QRectF *)local_54);
        local_64 = extraout_s0;
        local_60 = extraout_s1;
        local_5c = extraout_s2;
        local_58 = extraout_s3;
        QRectF::toAlignedRect();
        if ((*(uint *)(iVar8 + 0x298) & 4) == 0) {
          local_70 = local_70 + -2;
          local_74 = local_74 + -2;
          local_6c = local_6c + 2;
          local_68 = local_68 + 2;
        }
        else {
          local_70 = local_70 + -1;
          local_74 = local_74 + -1;
          local_6c = local_6c + 1;
          local_68 = local_68 + 1;
        }
        iVar4 = QRect::intersects((QRect *)&local_94);
        if (iVar4 != 0) {
          FUN_4197ce8c(&local_b0,&local_74);
        }
        local_80 = local_80 + -1;
      } while (local_80 != 0);
    }
    FUN_41970738(&local_84);
    FUN_4188b34a(&local_64,&local_b0);
    bVar1 = false;
    for (; (pQVar3 = local_5c, iVar8 = local_60 + 1, local_60 == 0 &&
           (local_60 = 1, local_5c != local_58)); local_5c = local_5c + 0x10) {
      do {
        if (bVar2) {
          QRect::operator|((QRect *)&local_c0,(QRect *)&local_a4);
          local_a4 = local_c0;
          uStack_a0 = uStack_bc;
          uStack_9c = uStack_b8;
          uStack_98 = uStack_b4;
        }
        else {
          QRegion::operator+=(aQStack_a8,pQVar3);
        }
      } while ((bVar10 && iVar7 != 0) && (local_60 = local_60 + -1, local_60 != 0));
      bVar1 = true;
    }
    local_60 = iVar8;
    FUN_4188ad1e(&local_64);
    if (bVar1) {
      if (bVar10 && iVar7 != 0) {
        if (bVar2) {
          pQVar5 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
          QWidget::update(pQVar5,(QRect *)&local_a4);
        }
        else {
          pQVar5 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
          QWidget::update(pQVar5,aQStack_a8);
        }
      }
      else {
        pQVar5 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
        QWidget::update(pQVar5);
      }
    }
    QRegion::~QRegion(aQStack_a8);
    FUN_4188ad1e(&local_ac);
    FUN_4188ad1e(&local_b0);
  }
  return;
}
