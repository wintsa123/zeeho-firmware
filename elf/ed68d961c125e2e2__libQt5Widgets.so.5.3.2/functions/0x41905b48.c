// 功能：实现 layoutChildren：处理相关业务逻辑；调用 QAbstractScrollAreaPrivate::layoutChildren、QWidget::style、QAbstractSlider::minimum、QAbstractSlider::maximum、QStyleOption::QStyleOption，操作全局量 LAB_41905b80、LAB_41905d3a，根据条件分支处理，包含循环遍历。
// 名称：layoutChildren
// 地址：0x41905b48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollAreaPrivate::layoutChildren() */

void __thiscall QAbstractScrollAreaPrivate::layoutChildren(QAbstractScrollAreaPrivate *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  QWidget *pQVar13;
  undefined4 *puVar14;
  int iVar15;
  QHeaderView *this_00;
  bool bVar16;
  int local_104;
  int local_100;
  int local_fc;
  int local_f0;
  int local_d8;
  undefined4 *local_d4;
  undefined4 *local_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined4 *local_bc;
  undefined4 *local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  undefined4 *local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined4 *local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined4 *local_78;
  int local_74;
  int local_70;
  int local_6c;
  undefined4 *local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_4c;
  int local_48 [2];
  int local_40;

  pQVar13 = *(QWidget **)(this + 4);
  piVar3 = (int *)QWidget::style(*(QWidget **)(this + 0x130));
  iVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,0x61,0,*(undefined4 *)(this + 0x130),0);
  iVar9 = *(int *)(this + 0x13c);
  if (iVar9 == 1) {
LAB_41905b80:
    bVar16 = false;
  }
  else {
    if (iVar9 != 2) {
      if ((iVar9 == 0) || (iVar4 != 0)) goto LAB_41905d3a;
      goto LAB_41905b80;
    }
    if (iVar4 == 0) {
      bVar16 = true;
    }
    else {
LAB_41905d3a:
      iVar9 = QAbstractSlider::minimum(*(QAbstractSlider **)(this + 0x130));
      iVar10 = QAbstractSlider::maximum(*(QAbstractSlider **)(this + 0x130));
      if ((iVar10 <= iVar9) ||
         ((**(code **)(**(int **)(this + 0x130) + 0x38))((QStyleOption *)&local_58), local_58 < 1))
      goto LAB_41905b80;
      bVar16 = 0 < local_54;
    }
  }
  piVar3 = (int *)QWidget::style(*(QWidget **)(this + 0x134));
  iVar9 = (**(code **)(*piVar3 + 0x78))(piVar3,0x61,0,*(undefined4 *)(this + 0x134),0);
  iVar10 = *(int *)(this + 0x138);
  if (iVar10 == 1) {
LAB_41905ba8:
    bVar8 = false;
  }
  else {
    if (iVar10 != 2) {
      if ((iVar10 == 0) || (iVar9 != 0)) goto LAB_41905d92;
      goto LAB_41905ba8;
    }
    if (iVar9 == 0) {
      bVar8 = true;
    }
    else {
LAB_41905d92:
      iVar10 = QAbstractSlider::minimum(*(QAbstractSlider **)(this + 0x134));
      iVar5 = QAbstractSlider::maximum(*(QAbstractSlider **)(this + 0x134));
      if ((iVar5 <= iVar10) ||
         ((**(code **)(**(int **)(this + 0x134) + 0x38))((QStyleOption *)&local_58), local_58 < 1))
      goto LAB_41905ba8;
      bVar8 = 0 < local_54;
    }
  }
  QStyleOption::QStyleOption((QStyleOption *)&local_58,0,0);
  QStyleOption::init((QStyleOption *)&local_58,pQVar13);
  piVar3 = (int *)QWidget::style(*(QWidget **)(this + 0x130));
  iVar5 = (**(code **)(*piVar3 + 0x70))
                    (piVar3,0x59,(QStyleOption *)&local_58,*(undefined4 *)(this + 0x130));
  piVar3 = (int *)QWidget::style(*(QWidget **)(this + 0x134));
  iVar6 = (**(code **)(*piVar3 + 0x70))
                    (piVar3,0x59,(QStyleOption *)&local_58,*(undefined4 *)(this + 0x134));
  (**(code **)(**(int **)(this + 0x130) + 0x38))(&local_68);
  iVar10 = local_64;
  (**(code **)(**(int **)(this + 0x134) + 0x38))(&local_68);
  puVar1 = local_68;
  iVar11 = *(int *)(pQVar13 + 0x14);
  local_b0 = *(int *)(iVar11 + 0x18) - *(int *)(iVar11 + 0x10);
  local_ac = *(int *)(iVar11 + 0x1c) - *(int *)(iVar11 + 0x14);
  iVar11 = *(int *)(this + 0x154);
  local_b8 = (undefined4 *)0x0;
  local_b4 = 0;
  if (bVar8 == false) {
    puVar14 = (undefined4 *)0x0;
  }
  else if (iVar6 == 0) {
    puVar14 = local_68;
  }
  else {
    puVar14 = (undefined4 *)0x0;
  }
  if (bVar16 == false) {
    local_fc = 0;
  }
  else {
    local_fc = iVar10;
    if (iVar5 != 0) {
      local_fc = 0;
    }
  }
  local_98 = (undefined4 *)0x0;
  local_94 = 0;
  local_90 = 0xffffffff;
  local_8c = 0xffffffff;
  if (*(int *)(this + 0x110) == 0) {
LAB_41905de8:
    QStyle::visualRect((QStyle *)&local_68,local_4c,local_48,&local_b8);
    QFrame::setFrameRect((QFrame *)pQVar13,(QRect *)&local_68);
    QWidget::contentsRect();
    local_d4 = local_a8;
    local_d8 = local_a4;
    local_104 = local_a0;
    local_100 = local_9c;
    local_98 = local_a8;
    local_94 = local_a4;
    local_90 = local_a0 - (int)puVar14;
    local_8c = local_9c - local_fc;
  }
  else {
    piVar3 = (int *)QWidget::style(pQVar13);
    iVar7 = (**(code **)(*piVar3 + 0x78))(piVar3,0x11,&local_58,pQVar13,0);
    if (iVar7 == 0) goto LAB_41905de8;
    local_d4 = local_b8;
    local_d8 = local_b4;
    local_104 = local_b0;
    local_100 = local_ac;
    piVar3 = (int *)QWidget::style(pQVar13);
    iVar7 = (**(code **)(*piVar3 + 0x70))(piVar3,0x58,&local_58,pQVar13);
    if (bVar8 == false) {
      iVar15 = 0;
    }
    else {
      iVar15 = iVar6 + iVar7;
    }
    if (bVar16 == false) {
      iVar7 = 0;
    }
    else {
      iVar7 = iVar5 + iVar7;
    }
    local_78 = local_b8;
    local_74 = local_b4;
    local_70 = local_b0 + (-iVar15 - (int)puVar14);
    local_6c = local_ac + (-iVar7 - local_fc);
    QStyle::visualRect((QStyle *)&local_68,local_4c,local_48,&local_78);
    QFrame::setFrameRect((QFrame *)pQVar13,(QRect *)&local_68);
    uVar2 = local_4c;
    QWidget::contentsRect();
    QStyle::visualRect((QStyle *)&local_d0,uVar2,local_48,(QRect *)&local_68);
    local_98 = local_d0;
    local_94 = iStack_cc;
    local_90 = iStack_c8;
    local_8c = iStack_c4;
  }
  puVar14 = puVar1;
  if (bVar8 == false) {
    puVar14 = (undefined4 *)0x0;
  }
  local_fc = iVar10;
  if (bVar16 == false) {
    local_fc = 0;
  }
  if (iVar11 != 0) {
    if ((bVar8 == false) || (iVar6 != 0)) {
      if (bVar16 != false) {
        if (iVar5 == 0) {
          local_fc = iVar10;
          puVar14 = puVar1;
        }
      }
    }
    else {
      local_fc = iVar10;
      puVar14 = puVar1;
    }
  }
  puVar12 = (undefined4 *)(local_104 + (1 - (int)puVar14));
  iVar7 = (local_100 + 1) - local_fc;
  if ((bVar8 == false) && (bVar16 == false)) {
    *(undefined4 *)(this + 0x158) = 0;
    *(undefined4 *)(this + 0x15c) = 0;
    *(undefined4 *)(this + 0x160) = 0xffffffff;
    *(undefined4 *)(this + 0x164) = 0xffffffff;
    goto LAB_41905ef4;
  }
  local_60 = (int)puVar1 + (int)puVar12 + -1;
  local_5c = iVar10 + iVar7 + -1;
  local_68 = puVar12;
  local_64 = iVar7;
  QStyle::visualRect((QStyle *)&local_d0,local_4c,local_48,&local_68);
  *(undefined4 **)(this + 0x158) = local_d0;
  *(int *)(this + 0x15c) = iStack_cc;
  *(int *)(this + 0x160) = iStack_c8;
  *(int *)(this + 0x164) = iStack_c4;
  if ((iVar6 < 1) || (bVar8 == false)) {
    if (iVar5 < 1) {
      iVar10 = 0;
      local_f0 = 0;
      goto LAB_419060a8;
    }
    if (bVar16 != false) goto LAB_41905f96;
    iVar10 = 0;
  }
  else {
LAB_41905f96:
    local_68 = &QArrayData::shared_null;
    local_bc = &QListData::shared_null;
    qt_qFindChildren_helper(pQVar13,(QStyle *)&local_68,&QHeaderView::staticMetaObject,&local_bc,1);
    FUN_4186e0ca((QStyle *)&local_68);
    if ((int)(local_bc[3] - local_bc[2]) < 3) {
      FUN_41906cf2(&local_88,&local_bc);
      iVar10 = 0;
      local_f0 = 0;
      local_7c = (undefined4 *)(local_88 + 0x10 + *(int *)(local_88 + 0xc) * 4);
      for (local_80 = (undefined4 *)(local_88 + 0x10 + *(int *)(local_88 + 8) * 4); local_84 = 1,
          local_80 != local_7c; local_80 = local_80 + 1) {
        this_00 = (QHeaderView *)*local_80;
        local_84 = 1;
        do {
          iVar5 = *(int *)(this_00 + 0x14);
          local_78 = *(undefined4 **)(iVar5 + 0x10);
          local_74 = *(int *)(iVar5 + 0x14);
          local_70 = *(int *)(iVar5 + 0x18);
          local_6c = *(int *)(iVar5 + 0x1c);
          iVar5 = QHeaderView::orientation(this_00);
          if (((iVar5 == 2) && (iVar5 = QWidget::isVisible((QWidget *)this_00), iVar5 != 0)) &&
             (QStyle::visualRect((QStyle *)&local_68,local_4c,local_48,&local_78),
             (int)local_68 <= ((local_40 - local_48[0]) + 1) / 2)) {
            QStyle::visualRect((QStyle *)&local_68,local_4c,local_48,&local_78);
            local_f0 = local_60;
          }
          else {
            iVar5 = QHeaderView::orientation(this_00);
            if (iVar5 == 1) {
              iVar6 = QWidget::isVisible((QWidget *)this_00);
              iVar5 = local_74;
              if (iVar6 != 0) {
                iVar6 = QFrame::frameWidth((QFrame *)pQVar13);
                if (iVar5 <= iVar6) {
                  iVar10 = local_6c;
                }
              }
            }
          }
          local_84 = local_84 + -1;
        } while (local_84 != 0);
      }
      FUN_41906c92(&local_88);
    }
    else {
      iVar10 = 0;
      local_f0 = 0;
    }
    FUN_41906c92(&local_bc);
LAB_419060a8:
    if (bVar16 != false) {
      local_78 = (undefined4 *)(local_f0 + (int)local_d4);
      local_70 = (int)puVar12 + -1;
      local_6c = local_100;
      if ((iVar11 == 0) && (iVar4 != 0)) {
        local_70 = local_70 + (int)puVar14;
      }
      pQVar13 = *(QWidget **)(this + 0x128);
      local_74 = iVar7;
      QStyle::visualRect((QStyle *)&local_68,local_4c,local_48,&local_78);
      QWidget::setGeometry(pQVar13,(QRect *)&local_68);
      QWidget::raise(*(QWidget **)(this + 0x128));
    }
  }
  if (bVar8 != false) {
    local_6c = iVar7 + -1;
    local_74 = local_d8 + iVar10;
    local_70 = local_104;
    if ((iVar11 == 0) && (iVar9 != 0)) {
      local_6c = local_6c + local_fc;
    }
    pQVar13 = *(QWidget **)(this + 300);
    local_78 = puVar12;
    QStyle::visualRect((QStyle *)&local_68,local_4c,local_48,&local_78);
    QWidget::setGeometry(pQVar13,(QRect *)&local_68);
    QWidget::raise(*(QWidget **)(this + 300));
  }
LAB_41905ef4:
  pQVar13 = *(QWidget **)(this + 0x154);
  if (pQVar13 != (QWidget *)0x0) {
    local_70 = local_104;
    local_6c = local_100;
    local_78 = puVar12;
    local_74 = iVar7;
    QStyle::visualRect((QStyle *)&local_68,local_4c,local_48,&local_78);
    QWidget::setGeometry(pQVar13,(QRect *)&local_68);
  }
  (**(code **)(**(int **)(this + 0x128) + 0x34))(*(int **)(this + 0x128),bVar16);
  (**(code **)(**(int **)(this + 300) + 0x34))(*(int **)(this + 300),bVar8);
  iVar10 = QWidget::layoutDirection();
  iVar9 = *(int *)(this + 0x170);
  iVar4 = *(int *)(this + 0x168);
  if (iVar10 == 1) {
    iVar4 = iVar9;
    iVar9 = *(int *)(this + 0x168);
  }
  local_8c = local_8c - *(int *)(this + 0x174);
  local_90 = local_90 - iVar9;
  local_98 = (undefined4 *)((int)local_98 + iVar4);
  local_94 = local_94 + *(int *)(this + 0x16c);
  pQVar13 = *(QWidget **)(this + 0x150);
  QStyle::visualRect((QStyle *)&local_68,local_4c,local_48,&local_98);
  QWidget::setGeometry(pQVar13,(QRect *)&local_68);
  QStyleOption::~QStyleOption((QStyleOption *)&local_58);
  return;
}
