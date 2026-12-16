// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00a5cc02、DAT_00a5cc00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000cdea0
// 地址：0xcdea0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000cdea0(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;

  uVar7 = param_1[2];
  iVar12 = *param_1;
  uVar6 = (uint)*(byte *)(param_2 + 4);
  uVar1 = *(uint *)(iVar12 + (uVar7 >> 3));
  uVar3 = param_1[3];
  iVar8 = param_2[1];
  iVar9 = *param_2;
  uVar2 = (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18
          ) << (uVar7 & 7);
  uVar1 = (uint)*(byte *)(param_2 + 2);
  if (uVar6 != 0) {
    uVar7 = uVar7 - uVar6;
    uVar2 = uVar2 >> uVar6 | param_2[5];
    *(undefined1 *)(param_2 + 4) = 0;
  }
  while( true ) {
    uVar6 = uVar2 >> 0x16;
    iVar11 = uVar6 * 4;
    iVar4 = (int)(char)(&DAT_00a5cc02)[iVar11];
    bVar13 = iVar4 < 0;
    uVar10 = iVar4 + 0x20;
    if (bVar13) {
      iVar4 = 10 - iVar4;
      uVar6 = (uint)(short)(&DAT_00a5cc00)[uVar6 * 2];
    }
    uVar5 = iVar4 + uVar7;
    if (bVar13) {
      uVar6 = uVar6 + ((uVar2 << 10) >> (uVar10 & 0xff));
    }
    if (bVar13) {
      iVar11 = uVar6 << 2;
    }
    if (uVar3 < uVar5) break;
    uVar1 = uVar1 + (byte)(&DAT_00a5cc03)[iVar11];
    if (0x3f < (int)uVar1) goto LAB_000cdf6a;
    *(short *)(param_3 + (uint)*(byte *)(iVar8 + uVar1) * 2) =
         (short)(*(int *)(iVar9 + uVar1 * 4) * (int)(short)(&DAT_00a5cc00)[uVar6 * 2] + 0x2000U >>
                0xe);
    uVar7 = *(uint *)(iVar12 + (uVar5 >> 3));
    uVar2 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18) << (uVar5 & 7);
    uVar7 = uVar5;
  }
  *(char *)(param_2 + 4) = (char)(uVar3 - uVar7);
  param_2[5] = uVar2 & ~(0xffffffffU >> (uVar3 - uVar7 & 0xff));
  uVar5 = uVar3;
LAB_000cdf6a:
  param_1[2] = uVar5;
  *(char *)(param_2 + 2) = (char)uVar1;
  return;
}
