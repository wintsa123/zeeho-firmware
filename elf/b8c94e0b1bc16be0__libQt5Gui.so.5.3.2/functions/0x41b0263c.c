// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b02598、FUN_41affe84、FUN_41b02410、FUN_41b01e40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0263c
// 地址：0x41b0263c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b0263c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (param_3 != param_2) {
    iVar3 = *param_1;
    iVar7 = param_2 - (*(int *)(iVar3 + 0xc) + iVar3);
    if ((*(uint *)(iVar3 + 8) & 0x7fffffff) != 0) {
      FUN_41b02598();
      iVar8 = *param_1 + *(int *)(*param_1 + 0xc) + iVar7;
      iVar1 = FUN_41affe84();
      iVar4 = iVar8 + (param_3 - param_2);
      iVar9 = iVar8;
      for (iVar3 = iVar4; iVar3 != iVar1; iVar3 = iVar3 + 0x2c) {
        FUN_41b02410(iVar9);
        FUN_41b01e40(iVar9,iVar3);
        iVar9 = iVar9 + 0x2c;
      }
      uVar5 = (((uint)(iVar3 - iVar4) >> 2) * 0x3a2e8ba3 & 0x3fffffff) * 0x2c + iVar8;
      uVar2 = FUN_41affe84(*param_1);
      if (uVar5 < uVar2) {
        do {
          uVar6 = uVar5 + 0x2c;
          FUN_41b02410(uVar5);
          uVar5 = uVar6;
        } while (uVar2 != uVar6);
      }
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + (param_3 - param_2 >> 2) * 0x45d1745d;
    }
    param_2 = *param_1 + iVar7 + *(int *)(*param_1 + 0xc);
  }
  return param_2;
}
