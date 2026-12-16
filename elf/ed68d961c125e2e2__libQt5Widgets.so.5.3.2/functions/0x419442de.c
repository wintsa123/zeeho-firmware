// 功能：实现 doLayout：处理相关业务逻辑；调用 QItemDelegate::doLayout、QApplication::style、QWidget::style、FUN_4188a94c、QFontMetrics::height，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41944492，按多分支选择处理路径。
// 名称：doLayout
// 地址：0x419442de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QItemDelegate::doLayout(QStyleOptionViewItem const&, QRect*, QRect*, QRect*, bool) const */

void __thiscall
QItemDelegate::doLayout
          (QItemDelegate *this,QStyleOptionViewItem *param_1,QRect *param_2,QRect *param_3,
          QRect *param_4,bool param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  QWidget *this_00;
  int iVar11;
  undefined4 uVar12;
  int local_c4;
  int local_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int local_84;
  int iStack_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int iStack_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int iStack_50;
  int local_4c;
  int local_48;
  int local_44;
  int iStack_40;
  int local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  this_00 = *(QWidget **)(param_1 + 0x5c);
  if (this_00 == (QWidget *)0x0) {
    piVar1 = (int *)QApplication::style();
  }
  else {
    piVar1 = (int *)QWidget::style(this_00);
  }
  iVar2 = FUN_4188a94c(param_2);
  iVar3 = FUN_4188a94c(param_3);
  iVar4 = FUN_4188a94c(param_4);
  if (iVar4 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (**(code **)(*piVar1 + 0x70))(piVar1,0x44,0,this_00);
    iVar5 = iVar5 + 1;
  }
  if (iVar3 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (**(code **)(*piVar1 + 0x70))(piVar1,0x44,0,this_00);
    iVar6 = iVar6 + 1;
  }
  if (iVar2 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = (**(code **)(*piVar1 + 0x70))(piVar1,0x44,0,this_00);
    iVar7 = iVar7 + 1;
  }
  iVar10 = *(int *)(param_1 + 0x10);
  iVar9 = *(int *)(param_1 + 0x14);
  *(int *)param_4 = *(int *)param_4 - iVar5;
  *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + iVar5;
  if (*(int *)(param_4 + 0xc) - *(int *)(param_4 + 4) == -1) {
    if ((iVar3 == 0) || (!param_5)) {
      iVar8 = QFontMetrics::height();
      *(int *)(param_4 + 0xc) = iVar8 + *(int *)(param_4 + 4) + -1;
      goto LAB_41944492;
    }
LAB_41944396:
    FUN_41876a52(&local_84,param_3);
    local_84 = local_84 + iVar6 * 2;
  }
  else {
LAB_41944492:
    if (iVar3 != 0) goto LAB_41944396;
    iStack_80 = 0;
    local_84 = 0;
  }
  if (param_5) {
    iVar11 = (*(int *)(param_2 + 0xc) - *(int *)(param_2 + 4)) + 1;
    iVar8 = (*(int *)(param_4 + 0xc) - *(int *)(param_4 + 4)) + 1;
    if (iVar8 < iVar11) {
      iVar8 = iVar11;
    }
    if (iVar8 < iStack_80) {
      iVar8 = iStack_80;
    }
    local_c4 = (*(int *)(param_4 + 8) - *(int *)param_4) + 1;
    if (*(uint *)(param_1 + 0x3c) < 2) {
      local_c4 = local_c4 + local_84;
    }
    else if (local_c4 < local_84) {
      local_c4 = local_84;
    }
  }
  else {
    local_c4 = (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x10)) + 1;
    iVar8 = (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x14)) + 1;
  }
  local_6c = 0;
  iStack_68 = 0;
  local_64 = -1;
  local_60 = -1;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (*(int *)(param_2 + 8) - *(int *)param_2) + 1 + iVar7 * 2;
    if (param_5) {
      local_c4 = local_c4 + iVar2;
    }
    local_60 = iVar8 + iVar9 + -1;
    if (*(int *)(param_1 + 0xc) == 1) {
      local_64 = local_c4 + iVar10;
      local_6c = local_64 - iVar2;
    }
    else {
      local_6c = iVar7 + iVar10;
      local_64 = local_6c + iVar2;
    }
    local_64 = local_64 + -1;
    iStack_68 = iVar9;
  }
  local_5c = 0;
  local_58 = 0;
  local_54 = -1;
  iStack_50 = -1;
  local_4c = iVar10;
  local_48 = iVar9;
  switch(*(uint *)(param_1 + 0x3c)) {
  case 0:
    iStack_50 = iVar8 + iVar9 + -1;
    iVar3 = (local_c4 - local_84) - iVar2;
    iStack_40 = iStack_50;
    if (*(int *)(param_1 + 0xc) != 0) {
      local_4c = iVar3 + iVar10;
      local_54 = local_4c + -1;
      local_44 = local_4c + local_84 + -1;
      local_5c = iVar10;
      local_58 = iVar9;
      goto LAB_41944520;
    }
    local_4c = iVar2 + iVar10;
    local_5c = local_4c + local_84;
    local_44 = local_5c + -1;
    local_54 = iVar3 + local_5c + -1;
    local_58 = iVar9;
    break;
  case 1:
    iStack_40 = iVar8 + iVar9 + -1;
    iStack_50 = iStack_40;
    if (*(int *)(param_1 + 0xc) != 0) {
      local_5c = local_84 + iVar10;
      local_44 = local_5c + -1;
      local_54 = local_5c + ((local_c4 - local_84) - iVar2) + -1;
      local_58 = iVar9;
      goto LAB_41944520;
    }
    local_4c = (local_c4 - local_84) + iVar10;
    local_54 = local_4c + -1;
    local_5c = iVar2 + iVar10;
    local_44 = local_4c + local_84 + -1;
    goto LAB_419445f6;
  case 2:
    if (iVar3 != 0) {
      iStack_80 = iStack_80 + iVar6;
    }
    if (param_5) {
      iVar8 = (*(int *)(param_4 + 0xc) - *(int *)(param_4 + 4)) + 1;
    }
    else {
      iVar8 = iVar8 - iStack_80;
    }
    local_58 = iStack_80 + iVar9;
    iStack_40 = local_58 + -1;
    iStack_50 = iVar8 + local_58 + -1;
    if (*(int *)(param_1 + 0xc) == 1) {
      local_c4 = local_c4 - iVar2;
    }
    else {
      local_4c = iVar2 + iVar10;
    }
    local_44 = local_c4 + iVar10 + -1;
    local_54 = local_44;
    local_5c = local_4c;
    break;
  case 3:
    if (iVar4 != 0) {
      *(int *)(param_4 + 0xc) = iVar5 + *(int *)(param_4 + 0xc);
    }
    local_48 = (*(int *)(param_4 + 0xc) - *(int *)(param_4 + 4)) + 1;
    if (param_5) {
      iVar8 = iStack_80 + local_48;
    }
    local_48 = local_48 + iVar9;
    iStack_40 = iVar8 + iVar9 + -1;
    if (*(int *)(param_1 + 0xc) == 1) {
      local_c4 = local_c4 - iVar2;
    }
    else {
      local_4c = iVar2 + iVar10;
    }
    local_54 = local_c4 + iVar10 + -1;
    local_44 = local_54;
    local_5c = local_4c;
    iStack_50 = local_48 + -1;
LAB_419445f6:
    local_58 = iVar9;
    goto LAB_41944520;
  default:
    local_3c = 1;
    local_38 = 0x3cd;
    local_34 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/itemviews/qitemdelegate.cpp";
    local_30 =
    "void QItemDelegate::doLayout(const QStyleOptionViewItem&, QRect*, QRect*, QRect*, bool) const";
    local_2c = "default";
    QMessageLogger::warning((char *)&local_3c,"doLayout: decoration position is invalid");
    local_44 = *(int *)(param_3 + 8);
    iStack_40 = *(int *)(param_3 + 0xc);
    local_4c = *(int *)param_3;
    local_48 = *(int *)(param_3 + 4);
    goto LAB_41944520;
  }
LAB_41944520:
  if (param_5) {
    *(int *)param_2 = local_6c;
    *(int *)(param_2 + 4) = iStack_68;
    *(int *)(param_2 + 8) = local_64;
    *(int *)(param_2 + 0xc) = local_60;
    *(int *)param_3 = local_4c;
    *(int *)(param_3 + 4) = local_48;
    *(int *)(param_3 + 8) = local_44;
    *(int *)(param_3 + 0xc) = iStack_40;
  }
  else {
    uVar12 = *(undefined4 *)(param_1 + 0xc);
    FUN_41876a52(&local_3c,param_2);
    QStyle::alignedRect((QStyle *)&local_98,uVar12,0x84,&local_3c,&local_6c);
    uVar12 = *(undefined4 *)(param_1 + 0xc);
    *(int *)param_2 = local_98;
    *(int *)(param_2 + 4) = iStack_94;
    *(int *)(param_2 + 8) = iStack_90;
    *(int *)(param_2 + 0xc) = iStack_8c;
    FUN_41876a52(&local_3c,param_3);
    QStyle::alignedRect((QStyle *)&local_98,uVar12,*(undefined4 *)(param_1 + 0x34),&local_3c,
                        &local_4c);
    *(int *)param_3 = local_98;
    *(int *)(param_3 + 4) = iStack_94;
    *(int *)(param_3 + 8) = iStack_90;
    *(int *)(param_3 + 0xc) = iStack_8c;
    if (param_1[0x50] == (QStyleOptionViewItem)0x0) {
      uVar12 = *(undefined4 *)(param_1 + 0xc);
      FUN_41876a52(&local_7c,param_4);
      FUN_41876a52(&local_74,&local_5c);
      if (local_74 < local_7c) {
        local_3c = local_74;
      }
      else {
        local_3c = local_7c;
      }
      if (local_70 < local_78) {
        local_38 = local_70;
      }
      else {
        local_38 = local_78;
      }
      QStyle::alignedRect((QStyle *)&local_98,uVar12,*(undefined4 *)(param_1 + 0x30),&local_3c,
                          &local_5c);
      local_5c = local_98;
      local_58 = iStack_94;
      local_54 = iStack_90;
      iStack_50 = iStack_8c;
    }
  }
  *(int *)param_4 = local_5c;
  *(int *)(param_4 + 4) = local_58;
  *(int *)(param_4 + 8) = local_54;
  *(int *)(param_4 + 0xc) = iStack_50;
  return;
}
