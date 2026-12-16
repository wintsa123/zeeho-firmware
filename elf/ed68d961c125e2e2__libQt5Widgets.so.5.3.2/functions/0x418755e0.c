// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、FUN_41876afe、software_udf、QBackingStore::size、FUN_41876a1c，操作全局量 LAB_41875642、LAB_418756b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_418755e0
// 地址：0x418755e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4187594c) */
/* WARNING: Removing unreachable block (ram,0x41875952) */
/* WARNING: Removing unreachable block (ram,0x41875960) */

void FUN_418755e0(QWidgetBackingStore *param_1)

{
  code *pcVar1;
  byte bVar2;
  QRegion QVar3;
  undefined1 *__src;
  int iVar4;
  QArrayData *pQVar5;
  QPaintDevice *pQVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  QWidgetPrivate *pQVar10;
  QPoint *pQVar11;
  QSize *pQVar12;
  QRegion *this;
  QRegion *pQVar13;
  uint local_114;
  int local_110;
  QRegion aQStack_104 [4];
  QRegion aQStack_100 [4];
  QRegion local_fc [4];
  int local_f8;
  int local_f4;
  QArrayData *local_f0;
  QArrayData *pQStack_ec;
  uint local_e8;
  uint local_e4;
  int local_e0;
  int local_dc;
  undefined1 auStack_d8 [16];
  uint local_c8;
  uint local_c4;
  int local_c0;
  int iStack_bc;
  uint local_b8;
  uint local_b4;
  undefined1 *local_b0;
  undefined1 local_a8 [132];

  iVar4 = FUN_41876afe(*(undefined4 *)param_1);
  iVar7 = *(int *)(*(int *)(*(int *)param_1 + 4) + 0x40);
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x41875a98);
    (*pcVar1)();
  }
  bVar2 = *(byte *)(*(int *)(iVar7 + 4) + 0x51);
  iVar7 = *(int *)(*(int *)param_1 + 0x14);
  local_e8 = *(uint *)(iVar7 + 0x10);
  local_e4 = *(uint *)(iVar7 + 0x14);
  local_e0 = *(int *)(iVar7 + 0x18);
  local_dc = *(int *)(iVar7 + 0x1c);
  local_c8 = local_e8;
  local_c4 = local_e4;
  QBackingStore::size();
  FUN_41876a1c(auStack_d8,(QRect *)&local_c8,(QRegion *)&local_b8);
  if (((byte)param_1[0x24] & 1) == 0 && (bVar2 & 4) == 0) {
    FUN_41876a52((QRect *)&local_c8,auStack_d8);
    FUN_41876a52((QRegion *)&local_b8,&local_e8);
    if ((local_c8 != local_b8) || (local_c4 != local_b4)) goto LAB_41875642;
LAB_418756b4:
    local_110 = 0;
  }
  else {
LAB_41875642:
    if (iVar4 == 0) goto LAB_418756b4;
    QRegion::QRegion((QRegion *)&local_b8,0,0,(local_e0 - local_e8) + 1,(local_dc - local_e4) + 1,0)
    ;
    uVar8 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = local_b8;
    local_b8 = uVar8;
    QRegion::~QRegion((QRegion *)&local_b8);
    for (iVar7 = 0; iVar9 = *(int *)(param_1 + 0x10), iVar7 < *(int *)(iVar9 + 4); iVar7 = iVar7 + 1
        ) {
      FUN_41874a14(*(undefined4 *)(iVar9 + iVar7 * 4 + *(int *)(iVar9 + 0xc)));
    }
    FUN_41876ed0(param_1 + 0x10);
    local_110 = iVar4;
  }
  if ((bVar2 & 4) == 0) {
    FUN_41876a52((QRect *)&local_c8,auStack_d8);
    FUN_41876a52((QRegion *)&local_b8,&local_e8);
    if ((local_c8 == local_b8) && (local_c4 == local_b4)) goto LAB_418756ec;
  }
  pQVar12 = *(QSize **)(param_1 + 0x20);
  FUN_41876a52((QRegion *)&local_b8,&local_e8);
  QBackingStore::resize(pQVar12);
LAB_418756ec:
  if (iVar4 != 0) {
    this = (QRegion *)(param_1 + 8);
    QRegion::QRegion(aQStack_104,this);
    local_b4 = 0;
    local_b8 = 0x20;
    local_b0 = local_a8;
    for (iVar4 = 0; iVar7 = *(int *)(param_1 + 0x10), iVar4 < *(int *)(iVar7 + 4); iVar4 = iVar4 + 1
        ) {
      pQVar11 = *(QPoint **)(iVar7 + iVar4 * 4 + *(int *)(iVar7 + 0xc));
      pQVar10 = *(QWidgetPrivate **)(pQVar11 + 4);
      QVar3 = (QRegion)((byte)pQVar10[0xa2] & 4);
      if (((byte)pQVar10[0xa2] & 4) == 0) {
        pQVar13 = (QRegion *)(pQVar10 + 0x70);
        QWidgetPrivate::clipRect();
        QRegion::operator&=(pQVar13,(QRect *)&local_c8);
        QWidgetPrivate::clipToEffectiveMask(pQVar10,pQVar13);
        local_fc[0] = QVar3;
        if (((byte)pQVar10[0xfe] & 0x20) == 0) {
          QWidgetPrivate::subtractOpaqueSiblings
                    (pQVar10,pQVar13,(bool *)local_fc,(bool)((byte)pQVar10[0xfe] & 0x20));
        }
        uVar8 = (byte)pQVar10[0xfe] & 0x30;
        if (((byte)pQVar10[0xfe] & 0x30) == 0) {
          iVar7 = *(int *)(pQVar11 + 0x14);
          local_c0 = *(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10);
          iStack_bc = *(int *)(iVar7 + 0x1c) - *(int *)(iVar7 + 0x14);
          local_c8 = uVar8;
          local_c4 = uVar8;
          QWidgetPrivate::subtractOpaqueChildren(pQVar10,pQVar13,(QRect *)&local_c8);
        }
        pQVar5 = (QArrayData *)QRegion::isEmpty();
        if (pQVar5 == (QArrayData *)0x0) {
          if (pQVar11 == *(QPoint **)param_1) {
            QRegion::QRegion((QRegion *)&local_f8,pQVar13);
          }
          else {
            local_f0 = pQVar5;
            pQStack_ec = pQVar5;
            QWidget::mapTo((QWidget *)&local_c8,pQVar11);
            FUN_41876aee((QRegion *)&local_f8,pQVar13,(QRect *)&local_c8);
          }
          QRegion::operator+=(aQStack_104,(QRegion *)&local_f8);
          if (*(int *)(*(int *)(*(int *)(*(int *)param_1 + 4) + 0x40) + 8) == 0) {
            if ((local_fc[0] == (QRegion)0x0) && ((int)((uint)(byte)pQVar10[0xfe] << 0x1e) < 0)) {
              QRegion::boundingRect();
              iVar7 = QRegion::intersects((QRect *)this);
              __src = local_b0;
              uVar8 = local_b4;
              if (iVar7 == 0) {
                if ((local_b4 == local_b8) && (iVar7 = local_b4 * 2, local_b4 != local_b4 * 2)) {
                  if (iVar7 < 0x21) {
                    iVar7 = 0x20;
                    local_b0 = local_a8;
                  }
                  else {
                    local_b0 = malloc(local_b4 << 3);
                  }
                  local_b4 = 0;
                  local_b8 = iVar7;
                  memcpy(local_b0,__src,uVar8 << 2);
                  if ((__src != local_a8) && (local_b0 != __src)) {
                    free(__src);
                  }
                }
                local_b4 = uVar8 + 1;
                *(QPoint **)(local_b0 + uVar8 * 4) = pQVar11;
                goto LAB_418757ea;
              }
            }
            FUN_41874a14(pQVar11);
            QRegion::operator+=(this,(QRegion *)&local_f8);
          }
          else {
            FUN_41874a14(pQVar11);
          }
LAB_418757ea:
          QRegion::~QRegion((QRegion *)&local_f8);
        }
        else {
          FUN_41874a14(pQVar11);
        }
      }
    }
    FUN_41876ed0(param_1 + 0x10);
    iVar4 = QRegion::isEmpty();
    if (iVar4 == 0) {
      if (*(int *)(*(int *)(*(int *)(*(int *)param_1 + 4) + 0x40) + 8) == 0) {
        pQVar13 = *(QRegion **)(param_1 + 0x20);
        QRegion::operator+=((QRegion *)(param_1 + 4),aQStack_104);
        QBackingStore::beginPaint(pQVar13);
        FUN_41876b60(param_1);
        QRegion::QRegion(aQStack_100,this);
        QRegion::QRegion((QRegion *)&local_c8);
        uVar8 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = local_c8;
        local_c8 = uVar8;
        QRegion::~QRegion((QRegion *)&local_c8);
        param_1[0x24] = (QWidgetBackingStore)((byte)param_1[0x24] & 0xfd);
        for (iVar4 = 0; iVar4 < (int)local_b4; iVar4 = iVar4 + 1) {
          pQVar11 = *(QPoint **)(local_b0 + iVar4 * 4);
          pQVar10 = *(QWidgetPrivate **)(pQVar11 + 4);
          if (((byte)pQVar10[0xfe] & 0x30) == 0) {
            local_114 = 0x24;
          }
          else {
            local_114 = 4;
          }
          if (*(QPoint **)param_1 == pQVar11) {
            local_114 = local_114 | 1;
          }
          QRegion::QRegion(local_fc,(QRegion *)(pQVar10 + 0x70));
          FUN_41874a14(pQVar11);
          local_f8 = *(int *)(param_1 + 0x28);
          local_f4 = *(int *)(param_1 + 0x2c);
          if (*(QPoint **)param_1 != pQVar11) {
            local_f0 = (QArrayData *)0x0;
            pQStack_ec = (QArrayData *)0x0;
            QWidget::mapTo((QWidget *)&local_c8,pQVar11);
            local_f8 = local_f8 + local_c8;
            local_f4 = local_f4 + local_c4;
          }
          pQVar6 = (QPaintDevice *)QBackingStore::paintDevice();
          QWidgetPrivate::drawWidget
                    (pQVar10,pQVar6,local_fc,(QPoint *)&local_f8,local_114,(QPainter *)0x0,param_1);
          QRegion::~QRegion(local_fc);
        }
        if ((local_110 != 0) || (iVar4 = QRegion::isEmpty(), iVar4 == 0)) {
          pQVar10 = *(QWidgetPrivate **)(*(int *)param_1 + 4);
          pQVar6 = (QPaintDevice *)QBackingStore::paintDevice();
          QWidgetPrivate::drawWidget
                    (pQVar10,pQVar6,aQStack_100,(QPoint *)(param_1 + 0x28),5,(QPainter *)0x0,param_1
                    );
        }
        QBackingStore::endPaint();
        FUN_41875522(param_1,0);
        QRegion::~QRegion(aQStack_100);
      }
      else {
        FUN_41876b60(param_1);
        QRegion::QRegion((QRegion *)&local_c8);
        uVar8 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = local_c8;
        local_c8 = uVar8;
        QRegion::~QRegion((QRegion *)&local_c8);
        param_1[0x24] = (QWidgetBackingStore)((byte)param_1[0x24] & 0xfd);
        QRegion::rects();
        for (iVar4 = 0; iVar4 < *(int *)(local_f0 + 4); iVar4 = iVar4 + 1) {
          iVar7 = *(int *)(*(int *)(*(int *)(*(int *)param_1 + 4) + 0x40) + 8);
          FUN_41876aaa((QRect *)&local_c8,local_f0 + *(int *)(local_f0 + 0xc) + iVar4 * 0x10);
          QGraphicsItem::update((QGraphicsItem *)(iVar7 + 8),(QRectF *)&local_c8);
        }
        iVar4 = FUN_4186e0b6();
        if (iVar4 == 0) {
          QArrayData::deallocate(local_f0,0x10,4);
        }
      }
    }
    else {
      FUN_41875522(param_1,0);
    }
    if (local_b0 != local_a8) {
      free(local_b0);
    }
    QRegion::~QRegion(aQStack_104);
  }
  return;
}
