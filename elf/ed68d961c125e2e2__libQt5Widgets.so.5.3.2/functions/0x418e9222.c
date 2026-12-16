// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QMenu::sizeHint、FUN_418e91b2、FUN_418d6bc2、QStyleOption::QStyleOption、QStyleOption::init，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sizeHint
// 地址：0x418e9222
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::sizeHint() const */

void QMenu::sizeHint(void)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  QWidget *in_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  QStyleOption aQStack_58 [52];

  iVar9 = *(int *)(in_r1 + 4);
  iVar8 = -1;
  iVar11 = -1;
  FUN_418e91b2(iVar9);
  iVar7 = *(int *)(iVar9 + 0x10c);
  iVar4 = *(int *)(iVar7 + 4);
  for (iVar6 = 0; iVar6 < iVar4; iVar6 = iVar6 + 1) {
    iVar5 = *(int *)(iVar7 + 0xc) + iVar6 * 0x10 + iVar7;
    iVar2 = FUN_418d6bc2(iVar5);
    if (iVar2 == 0) {
      if (iVar8 <= *(int *)(iVar5 + 0xc)) {
        iVar8 = *(int *)(iVar5 + 0xc) + 1;
      }
      if (iVar11 <= *(int *)(iVar5 + 8)) {
        iVar11 = *(int *)(iVar5 + 8) + 1;
      }
    }
  }
  QStyleOption::QStyleOption(aQStack_58,0,0);
  QStyleOption::init(aQStack_58,in_r1);
  piVar3 = (int *)QWidget::style(in_r1);
  iVar4 = (**(code **)(*piVar3 + 0x70))(piVar3,0x1e,aQStack_58);
  piVar3 = (int *)QWidget::style(in_r1);
  iVar6 = (**(code **)(*piVar3 + 0x70))(piVar3,0x1c,aQStack_58);
  sVar1 = *(short *)(iVar9 + 0x88);
  piVar3 = (int *)QWidget::style(in_r1);
  iVar11 = iVar6 + iVar4 + (int)sVar1 + iVar11;
  iVar6 = (**(code **)(*piVar3 + 0x70))(piVar3,0x1d,aQStack_58);
  sVar1 = *(short *)(iVar9 + 0x8a);
  piVar3 = (int *)QWidget::style(in_r1);
  iVar8 = iVar4 + iVar6 + (int)sVar1 + iVar8;
  pcVar10 = *(code **)(*piVar3 + 0x74);
  QApplication::globalStrut((QApplication *)&local_68);
  if (iVar11 < local_68) {
    local_60 = local_68;
  }
  else {
    local_60 = iVar11;
  }
  if (iVar8 < local_64) {
    local_5c = local_64;
  }
  else {
    local_5c = iVar8;
  }
  (*pcVar10)();
  QStyleOption::~QStyleOption(aQStack_58);
  return;
}
