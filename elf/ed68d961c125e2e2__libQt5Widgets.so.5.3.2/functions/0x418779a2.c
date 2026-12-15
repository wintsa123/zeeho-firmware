// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41878350、FUN_4187841c、FUN_4187836a、FUN_41876f8c、QBoxLayout::spacing，操作全局量 LAB_41877e74、LAB_41877c52，根据条件分支处理，包含循环遍历。
// 名称：FUN_418779a2
// 地址：0x418779a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418779a2(int param_1)

{
  QStyle *pQVar1;
  QStyle *pQVar2;
  QStyle *pQVar3;
  QStyle *pQVar4;
  byte bVar5;
  int iVar6;
  QStyle *pQVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  QWidget *pQVar14;
  uint *puVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 uVar18;
  QBoxLayout *this;
  uint uVar19;
  undefined4 uVar20;
  QStyle *pQVar21;
  int iVar22;
  QStyle *pQVar23;
  QStyle *pQVar24;
  undefined4 uVar25;
  bool bVar26;
  QStyle *local_a0;
  QStyle *local_9c;
  int local_94;
  QStyle *local_8c;
  byte local_52;
  byte local_51;
  QStyle *local_50;
  QStyle *local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  QStyle *local_38;
  QStyle *local_34;
  QStyle *local_30;
  QStyle *local_2c;

  if ((int)((uint)*(byte *)(param_1 + 0xb0) << 0x1e) < 0) {
    this = *(QBoxLayout **)(param_1 + 4);
    local_50 = *(QStyle **)(param_1 + 0xb4);
    *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0xb0) & 0xfe;
    bVar26 = local_50 < (QStyle *)0x2;
    local_4c = (QStyle *)0x7ffff;
    if (bVar26) {
      local_50 = (QStyle *)0x0;
    }
    local_52 = 0;
    if (!bVar26) {
      local_50 = (QStyle *)0x7ffff;
    }
    local_51 = 0;
    if (!bVar26) {
      local_4c = (QStyle *)0x0;
    }
    iVar6 = FUN_41878350(param_1 + 0x70);
    FUN_4187841c(param_1 + 0x74);
    if (iVar6 < 1) {
      local_48 = &QArrayData::shared_null;
    }
    else {
      local_48 = (undefined4 *)FUN_4187836a(iVar6,0);
      local_48[1] = iVar6;
      FUN_41876f8c((int)local_48 + local_48[3],(int)local_48 + iVar6 * 0x24 + local_48[3]);
    }
    pQVar7 = (QStyle *)QBoxLayout::spacing(this);
    if (((int)pQVar7 < 0) &&
       (pQVar14 = (QWidget *)QLayout::parentWidget((QLayout *)this), pQVar14 != (QWidget *)0x0)) {
      pQVar24 = (QStyle *)QWidget::style(pQVar14);
    }
    else {
      pQVar24 = (QStyle *)0x0;
    }
    pQVar23 = (QStyle *)0x0;
    uVar25 = 0;
    local_94 = -1;
    local_8c = (QStyle *)0x0;
    local_a0 = (QStyle *)0x0;
    local_9c = (QStyle *)0x0;
    for (iVar22 = 0; iVar22 < iVar6; iVar22 = iVar22 + 1) {
      puVar8 = (undefined4 *)FUN_4187835a(param_1 + 0x70,iVar22);
      puVar8 = (undefined4 *)*puVar8;
      (**(code **)(*(int *)*puVar8 + 0x10))(&local_40);
      iVar12 = local_3c;
      iVar13 = local_40;
      (**(code **)(*(int *)*puVar8 + 0xc))(&local_38);
      pQVar2 = local_34;
      pQVar1 = local_38;
      (**(code **)(*(int *)*puVar8 + 8))(&local_30);
      pQVar4 = local_2c;
      pQVar3 = local_30;
      uVar9 = (**(code **)(*(int *)*puVar8 + 0x14))();
      iVar10 = (**(code **)(*(int *)*puVar8 + 0x20))();
      if (iVar10 == 0) {
        if ((int)pQVar7 < 0) {
          uVar11 = (**(code **)(*(int *)*puVar8 + 0x40))();
          if (-1 < local_94) {
            uVar19 = *(uint *)(param_1 + 0xb4);
            uVar18 = uVar11;
            if (uVar19 == 1) {
              if (pQVar24 == (QStyle *)0x0) goto LAB_41877e74;
              uVar20 = 1;
            }
            else {
              if (uVar19 == 3) {
                if (pQVar24 == (QStyle *)0x0) goto LAB_41877e74;
              }
              else {
                if (pQVar24 == (QStyle *)0x0) {
LAB_41877e74:
                  pQVar21 = pQVar24;
                  goto LAB_41877c52;
                }
                uVar18 = uVar25;
                uVar25 = uVar11;
                if (uVar19 < 2) {
                  uVar20 = 1;
                  goto LAB_41877c32;
                }
              }
              uVar20 = 2;
            }
LAB_41877c32:
            uVar16 = QLayout::parentWidget((QLayout *)this);
            uVar19 = QStyle::combinedLayoutSpacing(pQVar24,uVar18,uVar25,uVar20,0,uVar16);
            pQVar21 = (QStyle *)(uVar19 & ~((int)uVar19 >> 0x1f));
            goto LAB_41877c52;
          }
        }
        else {
          uVar11 = uVar25;
          if (-1 < local_94) {
            pQVar21 = pQVar7;
LAB_41877c52:
            iVar17 = FUN_41878700(&local_48,local_94);
            bVar26 = false;
            *(QStyle **)(iVar17 + 0x14) = pQVar21;
            uVar25 = uVar11;
            local_94 = iVar22;
            goto LAB_41877ac8;
          }
        }
        bVar26 = false;
        pQVar21 = (QStyle *)0x0;
        uVar25 = uVar11;
        local_94 = iVar22;
      }
      else {
        iVar17 = (**(code **)(*(int *)*puVar8 + 0x34))();
        pQVar21 = (QStyle *)0x0;
        bVar26 = iVar17 != 0;
      }
LAB_41877ac8:
      bVar5 = 1;
      local_44 = CONCAT31(local_44._1_3_,1);
      if (*(uint *)(param_1 + 0xb4) < 2) {
        if ((uVar9 & 1) == 0) {
          if ((int)puVar8[1] < 1) {
            bVar5 = 0;
          }
          else {
            bVar5 = 1;
          }
        }
        if (local_52 == 0) {
          local_52 = bVar5;
        }
        local_50 = local_50 + (int)(pQVar21 + iVar13);
        local_a0 = local_a0 + (int)(pQVar1 + (int)pQVar21);
        local_8c = local_8c + (int)(pQVar21 + (int)pQVar3);
        if (!bVar26) {
          uVar11 = (**(code **)(*(int *)*puVar8 + 0x20))();
          FUN_41876f04(&local_4c,&local_51,&local_44,iVar12,(uVar9 & 3) >> 1,uVar11);
        }
        if ((int)local_9c < (int)pQVar2) {
          local_9c = pQVar2;
        }
        if ((int)pQVar23 < (int)pQVar4) {
          pQVar23 = pQVar4;
        }
        iVar12 = FUN_41878700(&local_48,iVar22);
        *(QStyle **)(iVar12 + 4) = pQVar3;
        iVar12 = FUN_41878700(&local_48,iVar22);
        *(int *)(iVar12 + 8) = iVar13;
        iVar13 = FUN_41878700(&local_48,iVar22);
        *(QStyle **)(iVar13 + 0xc) = pQVar1;
        iVar13 = FUN_41878700(&local_48,iVar22);
        *(byte *)(iVar13 + 0x10) = bVar5;
        uVar9 = puVar8[1];
        if (uVar9 == 0) {
          iVar13 = (**(code **)(*(int *)*puVar8 + 0x34))();
          if (iVar13 == 0) goto LAB_41877d46;
          pQVar14 = (QWidget *)(**(code **)(*(int *)*puVar8 + 0x34))();
          bVar5 = QWidget::sizePolicy(pQVar14);
          uVar9 = (uint)bVar5;
        }
      }
      else {
        if ((uVar9 & 2) == 0) {
          if ((int)puVar8[1] < 1) {
            bVar5 = 0;
          }
          else {
            bVar5 = 1;
          }
        }
        if (local_51 == 0) {
          local_51 = bVar5;
        }
        local_4c = local_4c + (int)(pQVar21 + iVar12);
        local_9c = local_9c + (int)(pQVar2 + (int)pQVar21);
        pQVar23 = pQVar23 + (int)(pQVar21 + (int)pQVar4);
        if (!bVar26) {
          uVar11 = (**(code **)(*(int *)*puVar8 + 0x20))();
          FUN_41876f04(&local_50,&local_52,&local_44,iVar13,uVar9 & 1,uVar11);
        }
        if ((int)local_a0 < (int)pQVar1) {
          local_a0 = pQVar1;
        }
        if ((int)local_8c < (int)pQVar3) {
          local_8c = pQVar3;
        }
        iVar13 = FUN_41878700(&local_48,iVar22);
        *(QStyle **)(iVar13 + 4) = pQVar4;
        iVar13 = FUN_41878700(&local_48,iVar22);
        *(int *)(iVar13 + 8) = iVar12;
        iVar13 = FUN_41878700(&local_48,iVar22);
        *(QStyle **)(iVar13 + 0xc) = pQVar2;
        iVar13 = FUN_41878700(&local_48,iVar22);
        *(byte *)(iVar13 + 0x10) = bVar5;
        uVar9 = puVar8[1];
        if (uVar9 == 0) {
          iVar13 = (**(code **)(*(int *)*puVar8 + 0x34))();
          if (iVar13 == 0) {
LAB_41877d46:
            uVar9 = puVar8[1];
          }
          else {
            pQVar14 = (QWidget *)(**(code **)(*(int *)*puVar8 + 0x34))();
            uVar9 = QWidget::sizePolicy(pQVar14);
            uVar9 = (uVar9 & 0xffff) >> 8;
          }
        }
      }
      puVar15 = (uint *)FUN_41878700(&local_48,iVar22);
      *puVar15 = uVar9;
      iVar13 = FUN_41878700(&local_48,iVar22);
      *(char *)(iVar13 + 0x11) = (char)iVar10;
      iVar13 = FUN_41878700(&local_48,iVar22);
      *(undefined4 *)(iVar13 + 0x14) = 0;
      if ((int)((uint)*(byte *)(param_1 + 0xb0) << 0x1f) < 0) {
        bVar5 = 1;
      }
      else {
        bVar5 = (**(code **)(*(int *)*puVar8 + 0x24))();
      }
      *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0xb0) & 0xfe | bVar5 & 1;
    }
    if (local_48 != *(undefined4 **)(param_1 + 0x74)) {
      FUN_41878376(&local_44,&local_48);
      uVar25 = *(undefined4 *)(param_1 + 0x74);
      *(undefined4 *)(param_1 + 0x74) = local_44;
      local_44 = uVar25;
      FUN_41878336(&local_44);
    }
    if (local_51 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 2;
    }
    *(uint *)(param_1 + 0xac) = uVar9 | local_52;
    *(QStyle **)(param_1 + 0x8c) = local_a0;
    *(QStyle **)(param_1 + 0x90) = local_9c;
    pQVar7 = local_50;
    if ((int)local_50 < (int)local_a0) {
      pQVar7 = local_a0;
    }
    pQVar24 = local_4c;
    if ((int)local_4c < (int)local_9c) {
      pQVar24 = local_9c;
    }
    *(QStyle **)(param_1 + 0x94) = pQVar7;
    *(QStyle **)(param_1 + 0x98) = pQVar24;
    if ((int)local_8c < (int)local_a0) {
      local_8c = local_a0;
    }
    if ((int)pQVar7 < (int)local_8c) {
      *(QStyle **)(param_1 + 0x84) = pQVar7;
    }
    else {
      *(QStyle **)(param_1 + 0x84) = local_8c;
    }
    if ((int)pQVar23 < (int)local_9c) {
      pQVar23 = local_9c;
    }
    if ((int)pQVar24 < (int)pQVar23) {
      *(QStyle **)(param_1 + 0x88) = pQVar24;
    }
    else {
      *(QStyle **)(param_1 + 0x88) = pQVar23;
    }
    QLayout::getContentsMargins
              ((QLayout *)this,(int *)(param_1 + 0x9c),(int *)(param_1 + 0xa0),
               (int *)(param_1 + 0xa4),(int *)(param_1 + 0xa8));
    iVar6 = *(int *)(param_1 + 0x9c) + *(int *)(param_1 + 0xa4);
    iVar22 = *(int *)(param_1 + 0xa8) + *(int *)(param_1 + 0xa0);
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + iVar6;
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + iVar22;
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + iVar6;
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + iVar22;
    *(int *)(param_1 + 0x84) = iVar6 + *(int *)(param_1 + 0x84);
    *(int *)(param_1 + 0x88) = iVar22 + *(int *)(param_1 + 0x88);
    *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0xb0) & 0xfd;
    FUN_41878336(&local_48);
  }
  return;
}
