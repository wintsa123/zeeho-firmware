// 功能：QHeaderView：设置 DefaultSectionSize。
// 名称：setDefaultSectionSize
// 地址：0x4192b640
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setDefaultSectionSize(int) */

void QHeaderView::setDefaultSectionSize(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_r1;
  int iVar4;
  uint uVar5;
  int iVar6;
  QHeaderView *this;

  if (0xfffff < in_r1) {
    return;
  }
  iVar3 = *(int *)(param_1 + 4);
  this = *(QHeaderView **)(iVar3 + 4);
  FUN_419296cc();
  *(undefined4 *)(iVar3 + 0x2c8) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x2cc) = 0xffffffff;
  iVar4 = 0;
  *(uint *)(iVar3 + 0x30c) = in_r1;
  if (*(int *)(iVar3 + 0x29c) == 1) {
    *(undefined1 *)(iVar3 + 0x2fc) = 1;
  }
  for (; iVar4 < *(int *)(*(int *)(iVar3 + 0x338) + 4); iVar4 = iVar4 + 1) {
    iVar6 = iVar4 * 8;
    iVar1 = FUN_4192f714(iVar3 + 0x338);
    if (((*(int *)(*(int *)(iVar3 + 0x2c0) + 0xc) == 0) ||
        (iVar2 = FUN_4192ed6e(iVar3,iVar4), iVar2 == 0)) &&
       (uVar5 = *(uint *)(iVar1 + iVar6) & 0xfffff, uVar5 != in_r1)) {
      *(uint *)(iVar3 + 0x2f8) = *(int *)(iVar3 + 0x2f8) + (in_r1 - uVar5);
      *(uint *)(iVar1 + iVar6) = *(uint *)(iVar1 + iVar6) & 0xfff00000 | in_r1 & 0xfffff;
      iVar1 = FUN_4192ed5a(iVar3,iVar4);
      sectionResized(this,iVar1,uVar5,in_r1);
    }
  }
  *(undefined1 *)(iVar3 + 0x330) = 1;
  iVar4 = FUN_4192ed82(iVar3);
  if (iVar4 != 0) {
    FUN_4192edca(iVar3);
  }
  QWidget::update(*(QWidget **)(iVar3 + 0x150));
  return;
}
