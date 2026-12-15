// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::ensurePolished、FUN_418ec80c、FUN_418ecdd8、FUN_418e802c、QWidget::style，操作全局量 LAB_418e8e18，根据条件分支处理，包含循环遍历。
// 名称：FUN_418e8be4
// 地址：0x418e8be4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_418e8be4(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  QRect *pQVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  QWidget *pQVar20;
  uint uVar21;
  code *pcVar22;
  QAction *pQVar23;
  QAction *pQVar24;
  uint local_13c;
  int local_134;
  QAction *local_130;
  int local_128;
  uint local_118;
  QAction *local_108;
  int iStack_104;
  QFontMetrics aQStack_fc [4];
  QAction *local_f8;
  QAction *local_f4;
  int local_f0;
  QAction *local_ec;
  int local_e8;
  QAction *local_e4;
  int local_e0;
  QAction *local_dc;
  int local_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  QAction *local_cc;
  int local_c8;
  int local_c4;
  QStyleOption aQStack_bc [48];
  int local_8c [8];
  undefined1 auStack_6c [72];

  if ((int)((uint)*(byte *)(param_1 + 0x100) << 0x1f) < 0) {
    pQVar20 = *(QWidget **)(param_1 + 4);
    QWidget::ensurePolished(pQVar20);
    iVar14 = param_1 + 0x10c;
    iVar15 = param_1 + 0xe4;
    uVar2 = FUN_418ec80c(iVar15);
    FUN_418ecdd8(iVar14,uVar2);
    FUN_418ecdd8(iVar14,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 4));
    iVar16 = *(int *)(param_1 + 0x10c);
    if (*(int *)(iVar16 + 4) != 0) {
      iVar12 = *(int *)(iVar16 + 0xc);
      for (iVar17 = iVar16 + iVar12 + *(int *)(iVar16 + 4) * 0x10; iVar16 + iVar12 != iVar17;
          iVar17 = iVar17 + -0x10) {
        *(undefined4 *)(iVar17 + -0x10) = 0;
        *(undefined4 *)(iVar17 + -0xc) = 0;
        *(undefined4 *)(iVar17 + -8) = 0xffffffff;
        *(undefined4 *)(iVar17 + -4) = 0xffffffff;
      }
    }
    iVar16 = FUN_418e802c(param_1);
    iVar18 = *(int *)(param_2 + 0xc);
    iVar13 = *(int *)(param_2 + 4);
    piVar3 = (int *)QWidget::style(pQVar20);
    QStyleOption::QStyleOption(aQStack_bc,1,0);
    QStyleOption::init(aQStack_bc,pQVar20);
    iVar12 = (**(code **)(*piVar3 + 0x70))(piVar3,0x1c,aQStack_bc,pQVar20);
    iVar17 = (**(code **)(*piVar3 + 0x70))(piVar3,0x1d,aQStack_bc,pQVar20);
    iVar4 = (**(code **)(*piVar3 + 0x70))(piVar3,0x41,aQStack_bc,pQVar20);
    iVar5 = (**(code **)(*piVar3 + 0x70))(piVar3,0x1e,aQStack_bc,pQVar20);
    iVar6 = (**(code **)(*piVar3 + 0x70))(piVar3,0x20,aQStack_bc,pQVar20);
    local_118 = *(byte *)(param_1 + 0x160) & 1;
    if ((*(byte *)(param_1 + 0x160) & 1) != 0) {
      local_118 = (**(code **)(*piVar3 + 0x70))(piVar3,0x1f,aQStack_bc,pQVar20);
    }
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(undefined1 *)(param_1 + 0x16c) = 0;
    *(byte *)(param_1 + 0x114) = *(byte *)(param_1 + 0x114) & 0xf0 | 1;
    *(undefined4 *)(param_1 + 0x174) = 0;
    for (iVar19 = 0; iVar7 = FUN_418ec80c(iVar15), iVar19 < iVar7; iVar19 = iVar19 + 1) {
      puVar8 = (undefined4 *)FUN_418ec7fc(iVar15,iVar19);
      local_cc = (QAction *)*puVar8;
      iVar7 = QAction::isSeparator(local_cc);
      if (((iVar7 == 0) && (iVar7 = QAction::isVisible(local_cc), iVar7 != 0)) &&
         (piVar9 = (int *)FUN_418ece44(param_1 + 0x110,&local_cc,0),
         *piVar9 == *(int *)(param_1 + 0x110))) {
        bVar1 = QAction::isCheckable(local_cc);
        *(byte *)(param_1 + 0x16c) = bVar1 | *(byte *)(param_1 + 0x16c);
        QAction::icon();
        iVar7 = QIcon::isNull();
        if (iVar7 == 0) {
          if (*(uint *)(param_1 + 0x104) < iVar4 + 4U) {
            *(uint *)(param_1 + 0x104) = iVar4 + 4U;
          }
          else {
            *(uint *)(param_1 + 0x104) = *(uint *)(param_1 + 0x104);
          }
        }
        QIcon::~QIcon((QIcon *)local_8c);
      }
    }
    QFontMetrics::QFontMetrics(aQStack_fc,(QFont *)(*(int *)(pQVar20 + 0x14) + 0x28));
    iVar6 = (iVar18 - iVar13) + 1 + iVar6 * -2;
    local_130 = (QAction *)0x0;
    local_128 = 0;
    uVar21 = 1;
    for (local_134 = 0; local_134 <= iVar16; local_134 = local_134 + 1) {
      puVar8 = (undefined4 *)FUN_418ec7fc(iVar15,local_134);
      local_f8 = (QAction *)*puVar8;
      local_13c = QAction::isSeparator(local_f8);
      if (local_13c == 0) {
LAB_418e8e18:
        iVar13 = QAction::isSeparator(local_f8);
        if (iVar13 == 0) {
          local_13c = 0;
        }
        else {
          local_13c = (local_13c ^ 1) & 0xff;
        }
      }
      else {
        QAction::text();
        if (*(int *)(local_cc + 4) == 0) {
          QAction::icon();
          uVar10 = QIcon::isNull();
          local_13c = (uVar10 ^ 1) & 0xff;
          QIcon::~QIcon((QIcon *)local_8c);
        }
        FUN_4186e0ca((QRect *)&local_cc);
        if (local_13c == 0) goto LAB_418e8e18;
        piVar9 = (int *)QWidget::style(pQVar20);
        iVar13 = (**(code **)(*piVar9 + 0x78))(piVar9,0x62,0,0,0);
        if (iVar13 != 0) goto LAB_418e8e18;
      }
      iVar13 = QAction::isVisible(local_f8);
      if ((iVar13 == 0) ||
         ((((int)((uint)*(byte *)(param_1 + 0x114) << 0x1b) < 0 && (uVar21 != 0)) &&
          (local_13c != 0)))) {
        local_13c = uVar21;
      }
      else {
        QStyleOptionMenuItem::QStyleOptionMenuItem((QStyleOptionMenuItem *)local_8c);
        QMenu::initStyleOption((QMenu *)pQVar20,(QStyleOptionMenuItem *)local_8c,local_f8);
        local_f4 = (QAction *)0xffffffff;
        local_f0 = 0xffffffff;
        piVar9 = (int *)FUN_418ece88(param_1 + 0x110,&local_f8);
        if (piVar9 == (int *)0x0) {
          iVar13 = QAction::isSeparator(local_f8);
          if (iVar13 == 0) {
            QAction::text();
            iVar13 = QString::indexOf(&local_e4,9,0,1);
            if (iVar13 != -1) {
              iVar18 = *(int *)(param_1 + 0x108);
              QString::mid((int)&local_cc,(int)&local_e4);
              iVar13 = QFontMetrics::width((QString *)aQStack_fc,(int)&local_cc);
              if (iVar18 < iVar13) {
                *(int *)(param_1 + 0x108) = iVar13;
              }
              else {
                *(int *)(param_1 + 0x108) = iVar18;
              }
              FUN_4186e0ca((QRect *)&local_cc);
              QString::left((int)&local_cc);
              pQVar23 = local_cc;
              local_cc = local_e4;
              local_e4 = pQVar23;
              FUN_4186e0ca((QRect *)&local_cc);
            }
            local_dc = (QAction *)0x0;
            local_d8 = 0;
            local_d4 = 0xffffffff;
            uStack_d0 = 0xffffffff;
            QFontMetrics::boundingRect
                      ((QRect *)&local_cc,(int)auStack_6c,(QString *)&local_dc,0x900,
                       (int *)&local_e4);
            local_f4 = (QAction *)((local_c4 - (int)local_cc) + 1);
            iVar13 = QFontMetrics::height();
            local_f0 = QFontMetrics::height();
            if (local_f0 <= iVar13) {
              local_f0 = iVar13;
            }
            QAction::icon();
            iVar13 = QIcon::isNull();
            if ((iVar13 == 0) && (local_f0 < iVar4)) {
              local_f0 = iVar4;
            }
            QIcon::~QIcon((QIcon *)&local_cc);
            FUN_4186e0ca(&local_e4);
          }
          else {
            local_f4 = (QAction *)0x2;
            local_f0 = 2;
          }
          (**(code **)(*piVar3 + 0x74))(&local_108,piVar3,7,local_8c,&local_f4,pQVar20);
          local_f4 = local_108;
          local_f0 = iStack_104;
        }
        else {
          (**(code **)(*piVar9 + 0x38))(&local_ec,piVar9);
          QWidget::minimumSize();
          pQVar23 = local_ec;
          if ((int)local_ec < (int)local_e4) {
            pQVar23 = local_e4;
          }
          iVar13 = local_e8;
          if (local_e8 < local_e0) {
            iVar13 = local_e0;
          }
          (**(code **)(*piVar9 + 0x3c))(&local_dc,piVar9);
          if ((int)pQVar23 < (int)local_dc) {
            pQVar23 = local_dc;
          }
          if (iVar13 < local_d8) {
            iVar13 = local_d8;
          }
          QWidget::maximumSize();
          if ((int)pQVar23 < (int)local_cc) {
            local_f4 = pQVar23;
          }
          else {
            local_f4 = local_cc;
          }
          if (local_c8 < iVar13) {
            local_f0 = local_c8;
          }
          else {
            local_f0 = iVar13;
          }
        }
        iVar13 = local_f0;
        pQVar23 = local_f4;
        if ((0 < (int)local_f4) && (0 < local_f0)) {
          if ((int)local_130 < (int)local_f4) {
            local_130 = local_f4;
          }
          if ((*(int *)(param_1 + 0x130) == 0) && (iVar6 < local_128 + local_f0 + iVar17)) {
            *(byte *)(param_1 + 0x114) =
                 *(byte *)(param_1 + 0x114) & 0xf0 | *(byte *)(param_1 + 0x114) + 1 & 0xf;
            local_128 = iVar17;
          }
          local_128 = local_128 + local_f0;
          puVar8 = (undefined4 *)FUN_418ece08(iVar14,local_134);
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = pQVar23 + -1;
          puVar8[3] = iVar13 + -1;
        }
        FUN_418b51fe(local_8c);
      }
      uVar21 = local_13c;
    }
    iVar4 = *(int *)(param_1 + 0x108);
    pcVar22 = *(code **)(*piVar3 + 0x74);
    QApplication::globalStrut((QApplication *)&local_dc);
    (*pcVar22)(&local_cc,piVar3,10,aQStack_bc,(QApplication *)&local_dc,pQVar20);
    pQVar23 = local_cc;
    QApplication::globalStrut((QApplication *)local_8c);
    iVar16 = local_8c[0];
    QWidget::minimumSize();
    pQVar24 = (QAction *)
              (local_8c[0] -
              (int)(pQVar23 +
                   (iVar12 + iVar5) * 2 +
                   (int)*(short *)(param_1 + 0x88) + (*(short *)(param_1 + 0x84) - iVar16)));
    if (local_8c[0] -
        (int)(pQVar23 +
             (iVar12 + iVar5) * 2 +
             (int)*(short *)(param_1 + 0x88) + (*(short *)(param_1 + 0x84) - iVar16)) <
        (int)(local_130 + iVar4)) {
      pQVar24 = local_130 + iVar4;
    }
    iVar16 = 0;
    if (*(int *)(param_1 + 0x130) != 0) {
      iVar16 = *(int *)(*(int *)(param_1 + 0x130) + 4);
    }
    pQVar23 = (QAction *)((int)*(short *)(param_1 + 0x84) + iVar12 + iVar5);
    iVar17 = local_118 + iVar16 + iVar17 + iVar5 + (int)*(short *)(param_1 + 0x86);
    iVar16 = iVar17;
    for (iVar4 = 0; iVar5 = FUN_418ec80c(iVar15), iVar4 < iVar5; iVar4 = iVar4 + 1) {
      pQVar11 = (QRect *)FUN_418ece08(iVar14,iVar4);
      iVar5 = FUN_418d6bc2();
      if (iVar5 == 0) {
        if ((*(int *)(param_1 + 0x130) == 0) &&
           (iVar6 < (*(int *)(pQVar11 + 0xc) - *(int *)(pQVar11 + 4)) + 1 + iVar16)) {
          pQVar23 = pQVar23 + (int)(pQVar24 + iVar12);
          iVar16 = iVar17;
        }
        iVar5 = *(int *)pQVar11;
        *(QAction **)pQVar11 = pQVar23 + iVar5;
        *(int *)(pQVar11 + 4) = *(int *)(pQVar11 + 4) + iVar16;
        *(int *)(pQVar11 + 0xc) = *(int *)(pQVar11 + 0xc) + iVar16;
        *(QAction **)(pQVar11 + 8) = pQVar24 + (int)(pQVar23 + iVar5 + -1);
        uVar2 = FUN_418ec7fc(iVar15,iVar4);
        pQVar20 = (QWidget *)FUN_418ece88(param_1 + 0x110,uVar2);
        if (pQVar20 != (QWidget *)0x0) {
          QWidget::setGeometry(pQVar20,pQVar11);
          pcVar22 = *(code **)(*(int *)pQVar20 + 0x34);
          puVar8 = (undefined4 *)FUN_418ec7fc(iVar15,iVar4);
          uVar2 = QAction::isVisible((QAction *)*puVar8);
          (*pcVar22)(pQVar20,uVar2);
        }
        iVar16 = iVar16 + (*(int *)(pQVar11 + 0xc) - *(int *)(pQVar11 + 4)) + 1;
      }
    }
    *(byte *)(param_1 + 0x100) = *(byte *)(param_1 + 0x100) & 0xfe;
    QFontMetrics::~QFontMetrics(aQStack_fc);
    QStyleOption::~QStyleOption(aQStack_bc);
  }
  return;
}
