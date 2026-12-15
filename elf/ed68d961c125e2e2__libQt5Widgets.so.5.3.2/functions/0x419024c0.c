// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41901d4a、QLayout::parentWidget、FUN_418e7078、QWidget::style、QStyleOptionToolBar::QStyleOptionToolBar，操作全局量 LAB_419029be、LAB_4190276a，根据条件分支处理，包含循环遍历。
// 名称：FUN_419024c0
// 地址：0x419024c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419024c0(QLayout *param_1,int *param_2)

{
  QWidget *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 **ppuVar12;
  QWidgetAction *this_00;
  bool bVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  byte bVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  QLayout *pQVar24;
  uint local_10c;
  int local_108;
  int local_fc;
  uint local_f8;
  int local_f0;
  uint local_ec;
  int local_e8;
  int local_e4;
  uint local_c0;
  uint uStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  QVector aQStack_a8 [4];
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94 [4];
  int local_84;
  uint local_80;
  uint local_7c;
  int local_78;
  int local_74;
  QStyleOptionToolBar aQStack_70 [76];

  if (param_1[0x28] != (QLayout)0x0) {
    FUN_41901d4a();
  }
  local_94[1] = 0;
  local_94[2] = 0;
  local_94[3] = *param_2 + -1;
  local_84 = param_2[1] + -1;
  local_b0 = &QListData::shared_null;
  local_ac = local_b0;
  QLayout::parentWidget(param_1);
  this = (QWidget *)FUN_418e7078();
  if (this == (QWidget *)0x0) {
    local_108 = 0;
    goto LAB_419029be;
  }
  piVar1 = (int *)QWidget::style(this);
  QStyleOptionToolBar::QStyleOptionToolBar(aQStack_70);
  QToolBar::initStyleOption((QStyleOptionToolBar *)this);
  iVar2 = FUN_41901878(param_1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,0x35,aQStack_70,this);
  }
  iVar2 = QLayout::margin();
  iVar4 = QLayout::spacing(param_1);
  iVar5 = (**(code **)(*piVar1 + 0x70))(piVar1,0x39,aQStack_70,this);
  iVar6 = QToolBar::orientation((QToolBar *)this);
  FUN_41876a52(&local_80,local_94 + 1);
  if (iVar6 == 1) {
    uVar22 = local_80;
  }
  else {
    uVar22 = local_7c;
  }
  iVar17 = (uVar22 + iVar2 * -2) - iVar3;
  if (0 < iVar17) {
    if (*(int *)(param_1 + 0x44) != 0) {
      QMenu::clear();
    }
    pQVar24 = param_1 + 0x14;
    local_f0 = 0;
    puVar14 = local_94 + 1;
    if (iVar6 != 2) {
      puVar14 = local_94 + 2;
    }
    local_108 = 0;
    local_ec = iVar2 + *puVar14;
    if (iVar6 == 1) {
      puVar14 = &local_a0;
    }
    else {
      puVar14 = &local_9c;
    }
    puVar18 = &local_a0;
    if (iVar6 != 2) {
      puVar18 = &local_9c;
    }
    if (iVar6 == 1) {
      puVar15 = &local_98;
    }
    else {
      puVar15 = local_94;
    }
    puVar19 = &local_98;
    if (iVar6 != 2) {
      puVar19 = local_94;
    }
    iVar21 = 0;
    while (iVar7 = FUN_41902d42(pQVar24), iVar21 < iVar7) {
      FUN_41878376(aQStack_a8,param_1 + 0x2c);
      iVar23 = 0;
      local_10c = 0;
      local_fc = 0;
      local_f8 = 0;
      local_e8 = 0;
      local_e4 = -1;
      iVar7 = iVar21;
      while( true ) {
        iVar8 = FUN_41902d42(pQVar24);
        if (iVar8 <= iVar7) break;
        iVar8 = FUN_41878700(aQStack_a8,iVar7);
        if (*(char *)(iVar8 + 0x11) == '\0') {
          if (iVar23 == 0) {
            iVar8 = 0;
          }
          else {
            iVar8 = iVar4;
          }
          iVar9 = FUN_41878700(aQStack_a8,iVar7);
          iVar8 = iVar8 + local_e8 + *(int *)(iVar9 + 0xc);
          if ((local_e4 != -1) && (iVar17 < iVar8)) {
            if (local_f0 == 0) {
              local_108 = 1;
            }
            if ((1 < iVar23) && (iVar17 < local_e8 + iVar4 + iVar5)) {
              iVar7 = local_e4;
            }
            break;
          }
          if (param_1[0x10] != (QLayout)0x0) {
            puVar10 = (undefined4 *)FUN_41902d4c(pQVar24,iVar7);
            (**(code **)(*(int *)*puVar10 + 8))(&local_80);
            if (iVar6 == 2) {
              uVar22 = local_80;
            }
            else {
              uVar22 = local_7c;
            }
            if ((int)local_10c < (int)uVar22) {
              local_10c = uVar22;
            }
          }
          if (local_f8 == 0) {
            iVar9 = FUN_41878700(aQStack_a8,iVar7);
            local_f8 = (uint)*(byte *)(iVar9 + 0x10);
          }
          iVar9 = FUN_41878700(aQStack_a8,iVar7);
          if (*(char *)(iVar9 + 0x10) == '\0') {
            piVar1 = (int *)FUN_41878700(aQStack_a8,iVar7);
            if (*piVar1 < 1) {
              iVar9 = piVar1[1];
            }
            else {
              iVar9 = piVar1[3];
            }
          }
          else {
            iVar9 = FUN_41878700(aQStack_a8,iVar7);
            iVar9 = *(int *)(iVar9 + 8);
          }
          iVar23 = iVar23 + 1;
          local_fc = local_fc + iVar9 + iVar4;
          local_e8 = iVar8;
          local_e4 = iVar7;
        }
        iVar7 = iVar7 + 1;
      }
      uVar22 = 1;
      iVar23 = FUN_41878700(aQStack_a8,iVar7);
      *(undefined4 *)(iVar23 + 4) = 0;
      iVar23 = FUN_41878700(aQStack_a8,iVar7);
      *(undefined4 *)(iVar23 + 8) = 0xffffff;
      iVar23 = FUN_41878700(aQStack_a8,iVar7);
      *(undefined4 *)(iVar23 + 0xc) = 0;
      iVar23 = FUN_41878700(aQStack_a8,iVar7);
      *(undefined1 *)(iVar23 + 0x10) = 1;
      puVar10 = (undefined4 *)FUN_41878700(aQStack_a8,iVar7);
      *puVar10 = 0;
      iVar23 = FUN_41878700(aQStack_a8,iVar7);
      *(undefined1 *)(iVar23 + 0x11) = 1;
      if ((local_f8 == 0) || (iVar17 <= local_fc)) {
        uVar22 = local_f8 ^ 1;
      }
      else {
        iVar23 = FUN_41878700(aQStack_a8,iVar7);
        *(int *)(iVar23 + 8) = iVar17 - local_fc;
      }
      if (local_108 == 0) {
        iVar23 = 0;
      }
      else {
        iVar23 = iVar4 + iVar5;
      }
      qGeomCalc(aQStack_a8,iVar21,uVar22 + (iVar7 - iVar21),0,iVar17 - iVar23,iVar4);
      for (; iVar21 < iVar7; iVar21 = iVar21 + 1) {
        puVar10 = (undefined4 *)FUN_41902d4c(pQVar24,iVar21);
        piVar1 = (int *)*puVar10;
        iVar23 = FUN_41878700(aQStack_a8,iVar21);
        uVar22 = (uint)*(byte *)(iVar23 + 0x11);
        if (uVar22 == 0) {
          local_a0 = uVar22;
          local_9c = uVar22;
          iVar23 = FUN_41878700(aQStack_a8,iVar21);
          local_98 = 0xffffffff;
          local_94[0] = 0xffffffff;
          *puVar14 = *(int *)(iVar23 + 0x1c) + iVar3 + iVar2;
          *puVar18 = local_ec;
          iVar23 = FUN_41878700(aQStack_a8,iVar21);
          *puVar15 = *(uint *)(iVar23 + 0x20);
          if (param_1[0x10] == (QLayout)0x0) {
            FUN_41876a52(&local_80,local_94 + 1);
            if (iVar6 != 2) {
              local_80 = local_7c;
            }
            local_80 = local_80 + iVar2 * -2;
          }
          else {
            local_80 = local_10c;
          }
          *puVar19 = local_80;
          local_80 = local_a0;
          local_78 = local_a0 + local_98 + -1;
          local_7c = local_9c;
          local_74 = local_9c + local_94[0] + -1;
          if (iVar6 == 1) {
            QLayout::parentWidget(param_1);
            uVar11 = QWidget::layoutDirection();
            QStyle::visualRect((QStyle *)&local_c0,uVar11,local_94 + 1,&local_80);
            local_80 = local_c0;
            local_7c = uStack_bc;
            local_78 = iStack_b8;
            local_74 = iStack_b4;
          }
          (**(code **)(*piVar1 + 0x18))(piVar1,&local_80);
          uVar11 = (**(code **)(*piVar1 + 0x34))(piVar1);
          iVar23 = FUN_418739be(uVar11,0x10);
          if (iVar23 != 0) {
            local_a4 = (**(code **)(*piVar1 + 0x34))(piVar1);
            puVar16 = &local_a4;
            ppuVar12 = &local_b0;
            goto LAB_4190276a;
          }
        }
        else {
          uVar11 = (**(code **)(*piVar1 + 0x34))(piVar1);
          iVar23 = FUN_418739be(uVar11,0x10);
          if (iVar23 == 0) {
            local_80 = (**(code **)(*piVar1 + 0x34))(piVar1);
            ppuVar12 = &local_ac;
            puVar16 = &local_80;
LAB_4190276a:
            FUN_41874142(ppuVar12,puVar16);
          }
        }
      }
      if (param_1[0x10] == (QLayout)0x0) {
        bVar20 = 1;
        goto LAB_419028c6;
      }
      local_ec = local_ec + local_10c + iVar4;
      local_f0 = local_f0 + 1;
      FUN_41878336(aQStack_a8);
      iVar21 = iVar7;
    }
    bVar20 = 1;
    goto LAB_41902962;
  }
  local_108 = 0;
LAB_419029b8:
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_70);
LAB_419029be:
  FUN_41873d92(&local_ac);
  FUN_41873d92(&local_b0);
  return local_108;
LAB_419028c6:
  iVar3 = FUN_41902d42(pQVar24);
  if (iVar3 <= iVar7) goto LAB_4190295c;
  puVar10 = (undefined4 *)FUN_41902d4c(pQVar24,iVar7);
  piVar1 = (int *)*puVar10;
  uVar11 = (**(code **)(*piVar1 + 0x34))(piVar1);
  iVar3 = FUN_418739be(uVar11,0x10);
  if (iVar3 == 0) {
    local_80 = (**(code **)(*piVar1 + 0x34))(piVar1);
    FUN_41874142(&local_ac,&local_80);
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    this_00 = (QWidgetAction *)QMetaObject::cast((QObject *)&QWidgetAction::staticMetaObject);
    if (this_00 != (QWidgetAction *)0x0) {
      iVar3 = QWidgetAction::defaultWidget(this_00);
      iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1);
      if (iVar3 == iVar2) goto LAB_41902926;
    }
    bVar20 = 0;
    QWidget::addAction(*(QAction **)(param_1 + 0x44));
  }
LAB_41902926:
  iVar7 = iVar7 + 1;
  goto LAB_419028c6;
LAB_4190295c:
  FUN_41878336(aQStack_a8);
LAB_41902962:
  if (*(int *)(param_1 + 0x44) == 0) {
    bVar13 = true;
  }
  else {
    bVar13 = (bool)(bVar20 ^ 1);
  }
  QWidget::setEnabled(*(QWidget **)(param_1 + 0x40),bVar13);
  for (iVar3 = 0; iVar3 < (int)(local_b0[3] - local_b0[2]); iVar3 = iVar3 + 1) {
    QWidget::show((QWidget *)local_b0[local_b0[2] + iVar3 + 4]);
  }
  for (iVar3 = 0; iVar3 < (int)(local_ac[3] - local_ac[2]); iVar3 = iVar3 + 1) {
    QWidget::hide((QWidget *)local_ac[local_ac[2] + iVar3 + 4]);
  }
  goto LAB_419029b8;
}
