// 功能：QPageLayout：判断是否为 EquivalentTo。
// 名称：isEquivalentTo
// 地址：0x41b76b4e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::isEquivalentTo(QPageLayout const&) const */

undefined4 __thiscall QPageLayout::isEquivalentTo(QPageLayout *this,QPageLayout *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar3 = *(int *)this;
  if ((iVar3 == 0) || (iVar4 = *(int *)param_1, iVar4 == 0)) {
    return 0;
  }
  iVar1 = QPageSize::isEquivalentTo((QPageSize *)(iVar3 + 4),(QPageSize *)(iVar4 + 4));
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar3 + 8) == *(int *)(iVar4 + 8)) {
      qt_convertMargins(iVar3 + 0x1c,*(undefined4 *)(iVar3 + 0x10),1);
      local_30 = extraout_s0;
      local_2c = extraout_s1;
      local_28 = extraout_s2;
      local_24 = extraout_s3;
      qt_convertMargins(iVar4 + 0x1c,*(undefined4 *)(iVar4 + 0x10),1);
      local_20 = extraout_s0_00;
      local_1c = extraout_s1_00;
      local_18 = extraout_s2_00;
      local_14 = extraout_s3_00;
      uVar2 = FUN_41b77538(&local_30,&local_20);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
