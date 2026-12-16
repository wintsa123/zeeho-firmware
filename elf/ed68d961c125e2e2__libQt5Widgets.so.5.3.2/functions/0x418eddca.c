// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style、FUN_4186e0fe、QWidget::isVisible、QWidget::layoutDirection、QStyle::visualRect，操作全局量 LAB_418ee0b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_418eddca
// 地址：0x418eddca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418eddca(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QWidget *pQVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  QWidget *this;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int local_60;
  int local_5c;
  int local_58 [4];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  if (-1 < (int)((uint)*(byte *)(param_1 + 0x100) << 0x1f)) {
    return;
  }
  this = *(QWidget **)(param_1 + 4);
  iVar15 = param_1 + 0x138;
  iVar16 = param_1 + 0x140;
  iVar1 = *(int *)(*(int *)(this + 0x14) + 0x10);
  iVar14 = *(int *)(*(int *)(this + 0x14) + 0x18);
  piVar2 = (int *)QWidget::style(this);
  iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x21,0,this);
  iVar3 = (iVar14 - iVar1) + 1 + iVar3 * -2;
  iVar1 = FUN_4186e0fe(iVar15);
  if ((iVar1 == 0) && (iVar1 = FUN_4186e0fe(iVar16), iVar1 == 0)) {
    iVar5 = -1;
  }
  else {
    piVar2 = (int *)QWidget::style(this);
    iVar1 = (**(code **)(*piVar2 + 0x70))(piVar2,0x23,0,this);
    piVar2 = (int *)QWidget::style(this);
    iVar14 = (**(code **)(*piVar2 + 0x70))(piVar2,0x21,0,this);
    piVar2 = (int *)QWidget::style(this);
    iVar4 = (**(code **)(*piVar2 + 0x70))(piVar2,0x24,0,this);
    piVar2 = (int *)QWidget::style(this);
    iVar5 = (**(code **)(*piVar2 + 0x70))(piVar2,0x21,0,this);
    iVar4 = iVar4 + iVar5;
    pQVar6 = (QWidget *)FUN_4186e0fe(iVar15);
    if ((pQVar6 == (QWidget *)0x0) || (iVar5 = QWidget::isVisible(pQVar6), iVar5 == 0)) {
      iVar5 = -1;
    }
    else {
      piVar2 = (int *)FUN_4186e0fe(iVar15);
      (**(code **)(*piVar2 + 0x38))(&local_60,piVar2);
      iVar5 = local_60;
      iVar11 = *(int *)(*(int *)(this + 0x14) + 0x1c);
      iVar3 = iVar3 - local_60;
      iVar12 = *(int *)(*(int *)(this + 0x14) + 0x14);
      iVar7 = FUN_4186e0fe(iVar15);
      iVar13 = *(int *)(*(int *)(iVar7 + 0x14) + 0x1c);
      iVar7 = *(int *)(*(int *)(iVar7 + 0x14) + 0x14);
      uVar8 = QWidget::layoutDirection();
      iStack_34 = ((iVar11 - iVar12) - (iVar13 - iVar7)) / 2;
      iVar7 = *(int *)(this + 0x14);
      local_40 = *(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10);
      local_3c = *(int *)(iVar7 + 0x1c) - *(int *)(iVar7 + 0x14);
      local_30 = iVar4 + iVar5 + -1;
      local_48 = 0;
      local_44 = 0;
      local_2c = iStack_34 + local_5c + -1;
      local_38 = iVar4;
      QStyle::visualRect((QStyle *)local_58,uVar8,&local_48,&local_38);
      pQVar6 = (QWidget *)FUN_4186e0fe(iVar15);
      QWidget::setGeometry(pQVar6,(QRect *)local_58);
    }
    pQVar6 = (QWidget *)FUN_4186e0fe(iVar16);
    if ((pQVar6 != (QWidget *)0x0) && (iVar15 = QWidget::isVisible(pQVar6), iVar15 != 0)) {
      piVar2 = (int *)FUN_4186e0fe(iVar16);
      (**(code **)(*piVar2 + 0x38))(&local_60,piVar2);
      iVar3 = iVar3 - local_60;
      iVar4 = (((*(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10)) +
               1) - local_60) - iVar4;
      uVar8 = QWidget::layoutDirection();
      iVar15 = *(int *)(this + 0x14);
      local_40 = *(int *)(iVar15 + 0x18) - *(int *)(iVar15 + 0x10);
      local_3c = *(int *)(iVar15 + 0x1c) - *(int *)(iVar15 + 0x14);
      local_30 = iVar4 + local_60 + -1;
      local_2c = iVar1 + iVar14 + local_5c + -1;
      local_48 = 0;
      local_44 = 0;
      local_38 = iVar4;
      iStack_34 = iVar1 + iVar14;
      QStyle::visualRect((QStyle *)local_58,uVar8,&local_48,&local_38);
      pQVar6 = (QWidget *)FUN_4186e0fe(iVar16);
      QWidget::setGeometry(pQVar6,(QRect *)local_58);
    }
  }
  FUN_418eda6e(param_1,iVar3,iVar5);
  FUN_4186e10c(param_1 + 0x10c,0);
  iVar3 = param_1 + 0x158;
  iVar14 = param_1 + 0xe4;
  iVar1 = 0;
  *(byte *)(param_1 + 0x100) = *(byte *)(param_1 + 0x100) & 0xfe;
  local_38 = *(int *)(param_1 + 0x158);
  *(undefined4 **)(param_1 + 0x158) = &QListData::shared_null;
  FUN_4188acdc((QRect *)&local_38);
  FUN_418ed878((QRect *)&local_48,param_1,0);
  while( true ) {
    iVar15 = FUN_418ec80c(iVar14);
    if (iVar15 <= iVar1) goto LAB_418ee0b8;
    iVar15 = *(int *)(param_1 + 0x108);
    iVar4 = *(int *)(iVar15 + 0xc) + iVar1 * 0x10;
    iVar16 = iVar15 + iVar4;
    if (((*(int *)(iVar15 + iVar4) <= *(int *)(iVar16 + 8)) &&
        (*(int *)(iVar16 + 4) <= *(int *)(iVar16 + 0xc))) &&
       (iVar15 = QRect::contains((QRect *)&local_48,SUB41(iVar16,0)), iVar15 == 0)) break;
    iVar1 = iVar1 + 1;
  }
  FUN_418ed878(&local_70,param_1,1);
  local_48 = local_70;
  local_44 = iStack_6c;
  local_40 = iStack_68;
  local_3c = iStack_64;
  for (iVar1 = 0; iVar15 = FUN_418ec80c(iVar14), iVar1 < iVar15; iVar1 = iVar1 + 1) {
    iVar16 = *(int *)(param_1 + 0x108);
    iVar4 = *(int *)(iVar16 + 0xc) + iVar1 * 0x10;
    iVar15 = iVar16 + iVar4;
    if (((*(int *)(iVar16 + iVar4) <= *(int *)(iVar15 + 8)) &&
        (*(int *)(iVar15 + 4) <= *(int *)(iVar15 + 0xc))) &&
       (iVar15 = QRect::contains((QRect *)&local_48,SUB41(iVar15,0)), iVar15 == 0)) {
      puVar9 = (undefined4 *)FUN_418ec7fc(iVar14,iVar1);
      if (**(uint **)(param_1 + 0x158) < 2) {
        uVar8 = *puVar9;
        puVar9 = (undefined4 *)QListData::append();
        *puVar9 = uVar8;
      }
      else {
        puVar10 = (undefined4 *)FUN_4186e9e2(iVar3,0x7fffffff,1);
        *puVar10 = *puVar9;
      }
    }
  }
LAB_418ee0b8:
  iVar1 = FUN_418ec80c(iVar3);
  if (iVar1 < 1) {
    QWidget::hide((QWidget *)*(QToolButton **)(param_1 + 0x148));
  }
  else {
    pQVar6 = (QWidget *)QToolButton::menu(*(QToolButton **)(param_1 + 0x148));
    if (pQVar6 == (QWidget *)0x0) {
      pQVar6 = operator_new(0x18);
      QMenu::QMenu((QMenu *)pQVar6,this);
      QToolButton::setMenu(*(QToolButton **)(param_1 + 0x148),(QMenu *)pQVar6);
    }
    QMenu::clear();
    FUN_4186e858((QRect *)&local_38,iVar3);
    QWidget::addActions(pQVar6,(QRect *)&local_38);
    FUN_4188acdc((QRect *)&local_38);
    piVar2 = (int *)QWidget::style(this);
    iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x23,0,this);
    iVar14 = QWidget::layoutDirection();
    iVar1 = local_48;
    if (iVar14 == 1) {
      (**(code **)(**(int **)(param_1 + 0x148) + 0x38))((QRect *)&local_38);
      iVar1 = (iVar1 - local_38) + 1;
    }
    else {
      iVar1 = local_40;
    }
    pQVar6 = *(QWidget **)(param_1 + 0x148);
    (**(code **)(*(int *)pQVar6 + 0x38))(local_58,pQVar6);
    local_2c = (local_3c - local_44) - iVar3;
    local_30 = iVar1 + local_58[0] + -1;
    local_38 = iVar1;
    iStack_34 = iVar3;
    QWidget::setGeometry(pQVar6,(QRect *)&local_38);
    QWidget::show(*(QWidget **)(param_1 + 0x148));
  }
  QWidget::updateGeometry(this);
  return;
}
