// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a8e0、FUN_0002a350、FUN_0002a420，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a928
// 地址：0x2a928
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002a928(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;

  if (param_3 != param_2) {
    iVar3 = *param_1;
    iVar9 = param_2 - (*(int *)(iVar3 + 0xc) + iVar3);
    if ((*(uint *)(iVar3 + 8) & 0x7fffffff) != 0) {
      FUN_0002a8e0();
      iVar4 = *param_1;
      iVar1 = *(int *)(iVar4 + 0xc);
      iVar2 = *(int *)(iVar4 + 4);
      iVar11 = iVar4 + iVar1 + iVar9;
      iVar6 = iVar11 + (param_3 - param_2);
      iVar5 = iVar11;
      for (iVar3 = iVar6; iVar3 != iVar4 + iVar2 * 0x1c + iVar1; iVar3 = iVar3 + 0x1c) {
        FUN_0002a350(iVar5);
        FUN_0002a420(iVar5,iVar3);
        iVar5 = iVar5 + 0x1c;
      }
      iVar5 = *param_1;
      uVar7 = (((uint)(iVar3 - iVar6) >> 2) * 0x36db6db7 & 0x3fffffff) * 0x1c + iVar11;
      uVar10 = iVar5 + *(int *)(iVar5 + 4) * 0x1c + *(int *)(iVar5 + 0xc);
      if (uVar7 < uVar10) {
        do {
          uVar8 = uVar7 + 0x1c;
          FUN_0002a350(uVar7);
          uVar7 = uVar8;
        } while (uVar10 != uVar8);
      }
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + (param_3 - param_2 >> 2) * 0x49249249;
    }
    param_2 = *param_1 + iVar9 + *(int *)(*param_1 + 0xc);
  }
  return param_2;
}
