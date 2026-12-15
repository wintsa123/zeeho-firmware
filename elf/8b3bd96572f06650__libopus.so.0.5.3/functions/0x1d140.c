// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a0a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d140
// 地址：0x1d140
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001d140(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,int param_8)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar6;
  uint *puVar5;
  int iVar7;
  int iVar8;
  int iVar9;

  if (param_2 < param_3) {
    puVar5 = (uint *)(param_6 + param_2 * 4);
    do {
      puVar6 = puVar5 + 1;
      uVar3 = *puVar5;
      if (0 < (int)uVar3) {
        iVar7 = 0;
        iVar8 = (int)(short)(1 << (uVar3 & 0xff));
        iVar2 = *(int *)(param_1 + 8);
        do {
          uVar4 = *(short *)(param_5 + (iVar2 * iVar7 + param_2) * 2) + 0x200 >> (10 - uVar3 & 0xff)
          ;
          if (iVar8 <= (int)uVar4) {
            uVar4 = iVar8 - 1;
          }
          uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
          FUN_0001a0a0(param_7,uVar4);
          uVar3 = *puVar5;
          iVar2 = *(int *)(param_1 + 8);
          sVar1 = (short)((int)(uVar4 * 0x400 + 0x200) >> (uVar3 & 0xff)) + -0x200;
          iVar9 = iVar7 * iVar2 + param_2;
          iVar7 = iVar7 + 1;
          *(short *)(param_4 + iVar9 * 2) = *(short *)(param_4 + iVar9 * 2) + sVar1;
          *(short *)(param_5 + iVar9 * 2) = *(short *)(param_5 + iVar9 * 2) - sVar1;
        } while (iVar7 < param_8);
      }
      param_2 = param_2 + 1;
      puVar5 = puVar6;
    } while (puVar6 != (uint *)(param_6 + param_3 * 4));
  }
  return;
}
