// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2ddf4、FUN_41b3065e、FUN_41b2742e、FUN_41b275b4、FUN_41b2ff9e，操作全局量 LAB_41b2f0ca，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b2f05c
// 地址：0x41b2f05c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b2f05c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  int local_30;
  int iStack_2c;

  FUN_41b2ddf4();
  iVar1 = FUN_41b3065e(param_1 + 0x98,param_2,1);
  piVar6 = *(int **)(param_1 + 0x9c);
  iVar9 = param_1 + 0x9c;
  iVar4 = *(int *)(param_1 + 0x98) + iVar1 * 0x20;
  *(undefined4 *)(iVar4 + 0x18) = param_3;
  *(undefined4 *)(iVar4 + 0x1c) = param_4;
  iVar5 = *piVar6;
  iVar4 = 0;
  if (iVar5 != 0) {
    iVar4 = 0;
    for (iVar3 = piVar6[iVar5 * 0xf + 2]; iVar3 != 0; iVar3 = piVar6[iVar3 * 0xf + 2]) {
      iVar4 = iVar4 + piVar6[iVar3 * 0xf + 7] + piVar6[iVar3 * 0xf + 4];
    }
    iVar4 = piVar6[iVar5 * 0xf + 7] + piVar6[iVar5 * 0xf + 4] + iVar4;
    if ((iVar4 != 0) && (param_7 == 5)) {
      iVar5 = param_2 + 1;
      goto LAB_41b2f0ca;
    }
  }
  iVar5 = param_2;
LAB_41b2f0ca:
  iVar3 = FUN_41b2742e(iVar9,iVar5,0);
  if (iVar3 != 0) {
    iVar4 = FUN_41b275b4(iVar9,iVar3,0);
  }
  if (iVar5 == iVar4) {
    iVar4 = 1;
  }
  else {
    iVar7 = piVar6[iVar3 * 0xf + 7];
    FUN_41b2ff9e(iVar9,iVar3,iVar5 - iVar4,0);
    iVar4 = (iVar7 - (iVar5 - iVar4)) + 1;
  }
  iVar4 = FUN_41b30bc0(iVar9,iVar5,iVar4);
  iVar5 = *(int *)(param_1 + 0x9c);
  if (iVar4 != 0) {
    iVar9 = iVar4 * 0x3c + iVar5;
    *(undefined4 *)(iVar9 + 0x2c) = 0;
    *(undefined4 *)(iVar9 + 0x30) = 0;
    *(undefined4 *)(iVar9 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar9 + 0x38) = 0;
  }
  *(undefined4 *)(iVar4 * 0x3c + iVar5 + 0x28) = param_5;
  FUN_41b2e5cc(param_1,param_5);
  piVar6 = (int *)FUN_41b30010();
  if (piVar6 != (int *)0x0) {
    local_30 = param_1;
    iStack_2c = iVar4;
    (**(code **)(*piVar6 + 0x30))(piVar6,(QTextFormat *)&local_30);
  }
  QTextFormatCollection::format((int)&local_30);
  FUN_41b2f046(param_1,(QTextFormat *)&local_30);
  iVar4 = FUN_41b2fff0();
  QTextFormat::~QTextFormat((QTextFormat *)&local_30);
  if (iVar4 != 0) {
    piVar6 = *(int **)(iVar4 + 4);
    pcVar8 = *(code **)(*piVar6 + 8);
    uVar2 = FUN_41b2d5b8(*(undefined4 *)(param_1 + 0x44),param_3);
    (*pcVar8)(piVar6,uVar2,iVar1);
    *(undefined1 *)(param_1 + 0x78) = 1;
  }
  FUN_41b2da40(param_1,param_2,1,param_6);
  return iVar1;
}
