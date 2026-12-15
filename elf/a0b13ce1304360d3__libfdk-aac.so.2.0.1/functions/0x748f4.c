// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000748f4
// 地址：0x748f4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000748f4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar8;
  int *piVar7;

  param_4 = param_4 - param_3;
  uVar6 = 0;
  if (param_4 != 0) {
    if (param_2 == 0) {
      if (param_6 <= param_5) {
        return 0;
      }
      uVar6 = 0;
      piVar2 = (int *)(param_1 + param_5 * 4);
      do {
        piVar7 = piVar2 + 1;
        uVar4 = 0;
        puVar1 = (uint *)(*piVar2 + param_3 * 4);
        iVar3 = param_4;
        do {
          iVar3 = iVar3 + -1;
          uVar4 = uVar4 | *puVar1 ^ (int)*puVar1 >> 0x1f;
          puVar1 = puVar1 + 1;
        } while (iVar3 != 0);
        uVar6 = uVar6 | uVar4;
        piVar2 = piVar7;
      } while ((int *)(param_1 + param_6 * 4) != piVar7);
    }
    else {
      if (param_6 <= param_5) {
        return 0;
      }
      uVar6 = 0;
      piVar2 = (int *)(param_2 + param_5 * 4);
      piVar7 = (int *)(param_5 * 4 + param_1);
      do {
        piVar8 = piVar7 + 1;
        iVar3 = param_4;
        puVar1 = (uint *)(*piVar2 + param_3 * 4);
        puVar5 = (uint *)(*piVar7 + param_3 * 4);
        do {
          iVar3 = iVar3 + -1;
          uVar6 = uVar6 | *puVar5 ^ (int)*puVar5 >> 0x1f | *puVar1 ^ (int)*puVar1 >> 0x1f;
          puVar1 = puVar1 + 1;
          puVar5 = puVar5 + 1;
        } while (iVar3 != 0);
        piVar2 = piVar2 + 1;
        piVar7 = piVar8;
      } while ((int *)(param_1 + param_6 * 4) != piVar8);
    }
    if ((0 < (int)uVar6) && (uVar6 == 0x80000000U >> LZCOUNT(uVar6))) {
      uVar6 = uVar6 + 1;
    }
  }
  return uVar6;
}
