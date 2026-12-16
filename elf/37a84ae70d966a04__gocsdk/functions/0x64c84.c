// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0007c6f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00064c84
// 地址：0x64c84
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00064c84(int param_1,int param_2,short param_3)

{
  short sVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;

  iVar6 = *(int *)(param_1 + 0xc28);
  if (iVar6 != 0) {
    psVar5 = (short *)(*(int *)(param_1 + 4) + -2);
    psVar8 = (short *)(param_1 + 0x3136);
    psVar4 = (short *)(param_1 + 0x208);
    do {
      psVar5 = psVar5 + 1;
      psVar8 = psVar8 + 1;
      iVar9 = (int)(short)(((int)*psVar5 * (int)*psVar8 + 0x2000U & 0x3fffffff) >> 0xe) *
              (int)param_3 + 0x1000 >> 0xd;
      iVar7 = 0x7fff;
      if ((iVar9 < 0x8000) && (iVar7 = iVar9, iVar9 < -0x8000)) {
        iVar7 = -0x8000;
      }
      sVar1 = 0x7fff;
      iVar7 = *psVar4 + iVar7;
      if ((iVar7 < 0x8000) && (sVar1 = -0x8000, -0x8001 < iVar7)) {
        sVar1 = (short)iVar7;
      }
      *psVar4 = sVar1;
      psVar4 = psVar4 + 1;
    } while (psVar8 != (short *)(param_1 + (iVar6 + 0x189b) * 2));
  }
  iVar9 = *(int *)(param_1 + 0x3134);
  if (iVar9 != 0) {
    puVar3 = (undefined2 *)(param_1 + 0x206);
    puVar2 = (undefined2 *)(param_2 + -2);
    do {
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 1;
      *puVar2 = *puVar3;
    } while (puVar3 != (undefined2 *)(param_1 + (iVar9 + 0x103) * 2));
  }
  memcpy((void *)(param_1 + 0x208),(void *)(param_1 + (iVar9 + 0x104) * 2),(iVar6 - iVar9) * 2);
  FUN_0007c6f0(param_1 + (*(int *)(param_1 + 0xc28) + 0x104) * 2 + *(int *)(param_1 + 0x3134) * -2);
  return;
}
