// 功能：QPageLayout：设置 Units。
// 名称：setUnits
// 地址：0x41b7726e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::setUnits(QPageLayout::Unit) */

void __thiscall QPageLayout::setUnits(QPageLayout *this,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar3;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;

  if (*(int *)(*(int *)this + 0x10) != param_2) {
    FUN_41b77614();
    iVar1 = *(int *)this;
    qt_convertMargins(iVar1 + 0x1c,*(undefined4 *)(iVar1 + 0x10),param_2);
    *(undefined4 *)(iVar1 + 0x1c) = extraout_s0;
    *(undefined4 *)(iVar1 + 0x20) = extraout_s1;
    *(undefined4 *)(iVar1 + 0x24) = extraout_s2;
    *(undefined4 *)(iVar1 + 0x28) = extraout_s3;
    iVar1 = *(int *)this;
    qt_convertMargins(iVar1 + 0x2c,*(undefined4 *)(iVar1 + 0x10),param_2);
    *(undefined4 *)(iVar1 + 0x2c) = extraout_s0_00;
    *(undefined4 *)(iVar1 + 0x30) = extraout_s1_00;
    *(undefined4 *)(iVar1 + 0x34) = extraout_s2_00;
    *(undefined4 *)(iVar1 + 0x38) = extraout_s3_00;
    iVar2 = *(int *)this;
    qt_convertMargins(iVar2 + 0x3c,*(undefined4 *)(iVar2 + 0x10),param_2);
    iVar1 = *(int *)this;
    *(undefined4 *)(iVar2 + 0x3c) = extraout_s0_01;
    *(undefined4 *)(iVar2 + 0x40) = extraout_s1_01;
    *(undefined4 *)(iVar2 + 0x44) = extraout_s2_01;
    *(undefined4 *)(iVar2 + 0x48) = extraout_s3_01;
    *(int *)(iVar1 + 0x10) = param_2;
    uVar3 = FUN_41b7694e(iVar1,param_2);
    *(undefined8 *)(iVar1 + 0x14) = uVar3;
  }
  return;
}
