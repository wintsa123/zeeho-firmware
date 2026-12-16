// 功能：QPageLayout：设置 Margins。
// 名称：setMargins
// 地址：0x41b772f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::setMargins(QMarginsF const&) */

undefined4 __thiscall QPageLayout::setMargins(QPageLayout *this,QMarginsF *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)this;
  if (*(int *)(iVar3 + 0xc) == 1) {
    FUN_41b77614();
    uVar1 = *(undefined4 *)(param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    iVar3 = *(int *)this;
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar3 + 0x20) = uVar1;
    *(undefined4 *)(iVar3 + 0x24) = uVar2;
    *(undefined4 *)(iVar3 + 0x28) = uVar4;
  }
  else {
    if (((((*(float *)param_1 < *(float *)(iVar3 + 0x2c)) ||
          (*(float *)(param_1 + 8) < *(float *)(iVar3 + 0x34))) ||
         (*(float *)(param_1 + 4) < *(float *)(iVar3 + 0x30))) ||
        ((*(float *)(param_1 + 0xc) < *(float *)(iVar3 + 0x38) ||
         (*(float *)(iVar3 + 0x3c) < *(float *)param_1)))) ||
       ((*(float *)(iVar3 + 0x44) < *(float *)(param_1 + 8) ||
        ((*(float *)(iVar3 + 0x40) < *(float *)(param_1 + 4) ||
         (*(float *)(iVar3 + 0x48) < *(float *)(param_1 + 0xc))))))) {
      return 0;
    }
    FUN_41b77614();
    uVar1 = *(undefined4 *)(param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    iVar3 = *(int *)this;
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar3 + 0x20) = uVar1;
    *(undefined4 *)(iVar3 + 0x24) = uVar2;
    *(undefined4 *)(iVar3 + 0x28) = uVar4;
  }
  return 1;
}
