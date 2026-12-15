// 功能：QHeaderView：初始化 Sections。
// 名称：initializeSections
// 地址：0x4192da20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::initializeSections() */

void __thiscall QHeaderView::initializeSections(QHeaderView *this)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  iVar5 = *(int *)(this + 4);
  uVar7 = *(uint *)(*(int *)(iVar5 + 0x338) + 4);
  uVar1 = FUN_4192eda0(iVar5);
  if ((int)uVar1 < 1) {
    FUN_4192d5d0(iVar5);
    sectionCountChanged(this,uVar7,0);
    return;
  }
  if (uVar1 != uVar7) {
    uVar6 = uVar1 - 1;
    uVar4 = uVar6;
    if ((int)uVar7 <= (int)uVar6) {
      uVar4 = uVar7;
    }
    initializeSections(this,uVar4 & ~((int)uVar4 >> 0x1f),uVar6);
    iVar2 = stretchLastSection(this);
    if (iVar2 != 0) {
      iVar2 = logicalIndex(this,*(int *)(*(int *)(iVar5 + 0x338) + 4) + -1);
      uVar3 = sectionSize(this,iVar2);
      *(undefined4 *)(iVar5 + 0x318) = uVar3;
    }
    if ((int)uVar1 < (int)uVar7) {
      FUN_4192b0f4(iVar5,0,uVar6);
      return;
    }
  }
  return;
}
