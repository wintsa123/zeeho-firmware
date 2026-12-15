// 功能：QHeaderView：更新 Section。
// 名称：updateSection
// 地址：0x4192c154
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::updateSection(int) */

void __thiscall QHeaderView::updateSection(QHeaderView *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QWidget *this_00;
  int iVar4;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  iVar4 = *(int *)(this + 4);
  this_00 = *(QWidget **)(iVar4 + 0x150);
  if (*(int *)(iVar4 + 0x2a4) == 1) {
    iVar1 = sectionViewportPosition(this,param_1);
    iVar2 = sectionSize(this,param_1);
    iVar4 = *(int *)(*(int *)(iVar4 + 0x150) + 0x14);
    local_24 = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
    local_2c = 0;
    local_30 = iVar1;
    local_28 = iVar1 + iVar2 + -1;
  }
  else {
    iVar1 = sectionViewportPosition(this,param_1);
    iVar4 = *(int *)(*(int *)(iVar4 + 0x150) + 0x14);
    iVar3 = *(int *)(iVar4 + 0x18);
    iVar2 = *(int *)(iVar4 + 0x10);
    iVar4 = sectionSize(this,param_1);
    local_30 = 0;
    local_24 = iVar1 + iVar4 + -1;
    local_2c = iVar1;
    local_28 = iVar3 - iVar2;
  }
  QWidget::update(this_00,(QRect *)&local_30);
  return;
}
