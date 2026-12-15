// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00020ce6、DAT_000842d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020cb8
// 地址：0x20cb8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00020cb8(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;

  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  if (param_2 != 0) {
    return 0;
  }
  iVar2 = param_3[0x10];
  if ((iVar3 != iVar2) && (piVar4 = *(int **)(iVar3 + 0x30), piVar4 != (int *)0x0)) {
    iVar3 = 0;
LAB_00020ce6:
    do {
      iVar1 = piVar4[2];
      if (iVar2 == *(int *)(iVar1 + 0x18)) {
        pbVar7 = *(byte **)(iVar1 + 4);
        pbVar6 = (byte *)*param_3;
        uVar5 = (uint)*pbVar7;
        if ((&DAT_000842d0)[*pbVar6] == (&DAT_000842d0)[uVar5]) {
          do {
            if (uVar5 == 0) {
              if (iVar3 == 0) {
                iVar3 = param_3[0xf];
              }
              piVar4 = (int *)*piVar4;
              *(int *)(iVar1 + 0x20) = iVar3;
              iVar3 = iVar1;
              if (piVar4 == (int *)0x0) goto LAB_00020d36;
              goto LAB_00020ce6;
            }
            pbVar7 = pbVar7 + 1;
            uVar5 = (uint)*pbVar7;
            pbVar6 = pbVar6 + 1;
          } while ((&DAT_000842d0)[uVar5] == (&DAT_000842d0)[*pbVar6]);
        }
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
LAB_00020d36:
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  return param_3[0xf];
}
