// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、xmlValidGetPotentialChildren，操作全局量 DAT_000c7e80、LAB_0005a9ce，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005a980
// 地址：0x5a980
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0005a980(uint *param_1,int param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  uVar1 = *param_1;
  if (uVar1 < 5) {
    if (uVar1 < 3) {
      if (uVar1 == 1) {
        iVar2 = *param_3;
        if (0 < iVar2) {
          puVar4 = (undefined4 *)(param_2 + -4);
          iVar3 = 0;
          do {
            puVar4 = puVar4 + 1;
            iVar3 = iVar3 + 1;
            iVar2 = xmlStrEqual(&DAT_000c7e80,*puVar4);
            if (iVar2 != 0) goto LAB_0005a9ce;
            iVar2 = *param_3;
          } while (iVar3 < iVar2);
        }
        *param_3 = iVar2 + 1;
        *(undefined4 **)(param_2 + iVar2 * 4) = &DAT_000c7e80;
        return iVar2 + 1;
      }
      if (uVar1 == 2) {
        iVar2 = *param_3;
        if (0 < iVar2) {
          puVar4 = (undefined4 *)(param_2 + -4);
          iVar3 = 0;
          do {
            puVar4 = puVar4 + 1;
            iVar3 = iVar3 + 1;
            iVar2 = xmlStrEqual(param_1[2],*puVar4);
            if (iVar2 != 0) goto LAB_0005a9ce;
            iVar2 = *param_3;
          } while (iVar3 < iVar2);
        }
        uVar1 = param_1[2];
        *param_3 = iVar2 + 1;
        *(uint *)(param_2 + iVar2 * 4) = uVar1;
        return iVar2 + 1;
      }
    }
    else {
      xmlValidGetPotentialChildren(param_1[3]);
      xmlValidGetPotentialChildren(param_1[4],param_2,param_3,param_4);
    }
  }
LAB_0005a9ce:
  return *param_3;
}
