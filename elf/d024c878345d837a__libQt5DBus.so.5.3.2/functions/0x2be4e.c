// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023420、FUN_00024ad8、FUN_0002b20e、FUN_000232d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002be4e
// 地址：0x2be4e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002be4e(int *param_1,int param_2,int param_3)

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
      FUN_00023420();
      iVar4 = *(int *)(*param_1 + 0xc) + iVar7 + *param_1;
      iVar1 = FUN_00024ad8();
      iVar9 = iVar4 + (param_3 - param_2);
      iVar8 = iVar4;
      for (iVar3 = iVar9; iVar3 != iVar1; iVar3 = iVar3 + 0x10) {
        FUN_0002b20e(iVar8);
        FUN_000232d4(iVar8,iVar3);
        iVar8 = iVar8 + 0x10;
      }
      uVar2 = FUN_00024ad8(*param_1);
      uVar5 = iVar4 + (iVar3 - iVar9);
      if (uVar5 < uVar2) {
        do {
          uVar6 = uVar5 + 0x10;
          FUN_0002b20e(uVar5);
          uVar5 = uVar6;
        } while (uVar2 != uVar6);
      }
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) - (param_3 - param_2 >> 4);
    }
    param_2 = *param_1 + iVar7 + *(int *)(*param_1 + 0xc);
  }
  return param_2;
}
