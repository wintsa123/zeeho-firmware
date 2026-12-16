// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffe1、0x10000、0x8000。
// 名称：FUN_000a78c4
// 地址：0xa78c4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a78c4(undefined4 *param_1,int param_2,int *param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  uint uVar9;
  short *psVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  ushort *puVar14;
  ushort uVar15;
  int *local_54;
  int local_44;

  uVar8 = (uint)*(byte *)(param_1 + 0xf);
  sVar3 = *(short *)((int)param_1 + 0x32);
  uVar9 = (0xf - param_1[0xb]) - param_1[0xd];
  psVar10 = (short *)*param_1;
  psVar7 = psVar10 + (int)param_1[2] / 2 + uVar8 * -5;
  iVar4 = param_1[6];
  if ((int)uVar9 < 1) {
    if ((int)uVar9 < -0x1f) {
      uVar9 = 0xffffffe1;
    }
  }
  else {
    if ((int)uVar9 < 0x1f) {
      local_44 = 1 << (uVar9 - 1 & 0xff);
      goto joined_r0x000a7a86;
    }
    uVar9 = 0x1f;
  }
  local_44 = 0;
joined_r0x000a7a86:
  if (-1 < iVar4 + -1) {
    piVar13 = (int *)(param_2 + iVar4 * 4);
    local_54 = param_3 + iVar4;
    puVar14 = (ushort *)(param_4 + param_5 * (iVar4 + -1) * 2);
    piVar5 = (int *)param_1[1];
    do {
      psVar10 = psVar10 + uVar8 * 5;
      piVar13 = piVar13 + -1;
      iVar4 = *piVar13;
      uVar11 = (uint)((uint6)((int6)iVar4 * (int6)*psVar7 + (int6)*piVar5 * 0x10000) >> 0x10);
      local_54 = local_54 + -1;
      iVar6 = *local_54;
      if (sVar3 != -0x8000) {
        uVar11 = (int)((ulonglong)((longlong)(int)uVar11 * (longlong)sVar3) >> 0x10) << 1;
      }
      uVar12 = local_44 + uVar11;
      if ((int)uVar9 < 0) {
        uVar15 = (ushort)((int)uVar11 >> 0x1f) ^ 0x7fff;
        if ((int)((int)uVar11 >> 0x1f ^ uVar11) <= 0x7fff >> (-uVar9 & 0xff)) {
          uVar15 = (ushort)(uVar11 << (-uVar9 & 0xff));
        }
      }
      else {
        uVar15 = (ushort)((int)uVar12 >> 0x1f) ^ 0x7fff;
        if ((int)(uVar12 ^ (int)uVar12 >> 0x1f) >> (uVar9 & 0xff) < 0x8000) {
          uVar15 = (ushort)((int)uVar12 >> (uVar9 & 0xff));
        }
      }
      *puVar14 = uVar15;
      puVar14 = puVar14 + -param_5;
      sVar1 = psVar7[1];
      *piVar5 = (int)((uint6)((int6)iVar6 * (int6)psVar10[4] + (int6)piVar5[1] * 0x10000) >> 0x10);
      sVar2 = psVar10[3];
      piVar5[1] = (int)((uint6)((int6)iVar4 * (int6)sVar1 + (int6)piVar5[2] * 0x10000) >> 0x10);
      sVar1 = psVar7[2];
      piVar5[2] = (int)((uint6)((int6)iVar6 * (int6)sVar2 + (int6)piVar5[3] * 0x10000) >> 0x10);
      sVar2 = psVar10[2];
      piVar5[3] = (int)((uint6)((int6)iVar4 * (int6)sVar1 + (int6)piVar5[4] * 0x10000) >> 0x10);
      sVar1 = psVar7[3];
      piVar5[4] = (int)((uint6)((int6)iVar6 * (int6)sVar2 + (int6)piVar5[5] * 0x10000) >> 0x10);
      sVar2 = psVar10[1];
      piVar5[5] = (int)((uint6)((int6)iVar4 * (int6)sVar1 + (int6)piVar5[6] * 0x10000) >> 0x10);
      sVar1 = psVar7[4];
      psVar7 = psVar7 + uVar8 * -5;
      piVar5[6] = (int)((uint6)((int6)iVar6 * (int6)sVar2 + (int6)piVar5[7] * 0x10000) >> 0x10);
      piVar5[7] = (int)((uint6)((int6)iVar4 * (int6)sVar1 + (int6)piVar5[8] * 0x10000) >> 0x10);
      piVar5[8] = (int)((ulonglong)((longlong)iVar6 * (longlong)*psVar10) >> 0x10);
      piVar5 = piVar5 + 9;
    } while (local_54 != param_3);
  }
  return;
}
