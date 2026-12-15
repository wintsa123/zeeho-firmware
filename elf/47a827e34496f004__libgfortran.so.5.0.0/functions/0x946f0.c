// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000946f0
// 地址：0x946f0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_000946f0(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;

  uVar7 = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 0x9c) + 0xec);
  iVar8 = 0;
  iVar6 = 1;
  if (0 < iVar3) {
    iVar5 = 0;
    do {
      if (iVar6 == 0) {
        iVar9 = *param_2 - param_2[1];
      }
      else {
        iVar9 = 0;
        iVar2 = *param_2 + 1;
        *param_2 = iVar2;
        if (param_2[2] < iVar2) {
          *param_2 = param_2[1];
        }
        else {
          iVar6 = 0;
          iVar9 = iVar2 - param_2[1];
        }
      }
      piVar1 = param_2 + 3;
      iVar5 = iVar5 + 1;
      param_2 = param_2 + 4;
      uVar4 = *piVar1 * iVar9;
      bVar10 = CARRY4(uVar7,uVar4);
      uVar7 = uVar7 + uVar4;
      iVar8 = iVar8 + ((int)uVar4 >> 0x1f) + (uint)bVar10;
    } while (iVar5 != iVar3);
  }
  *param_3 = iVar6;
  return CONCAT44(iVar8,uVar7);
}
