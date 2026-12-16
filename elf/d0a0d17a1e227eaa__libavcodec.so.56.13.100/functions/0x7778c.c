// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、UnsignedSaturate、UnsignedDoesSaturate，操作全局量 DAT_003f23bc、DAT_00a5c0c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007778c
// 地址：0x7778c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0007778c(int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6,
                 int param_7,void *param_8)

{
  int iVar1;
  int iVar2;
  short *psVar4;
  short *psVar3;
  uint uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  uint uVar8;
  short *psVar9;

  if (param_5 == -0x3c0) {
    memset(param_8,0,0x100);
    return;
  }
  pbVar7 = &DAT_003f23bc + (byte)(&DAT_00a5c0c0)[param_3];
  psVar9 = (short *)(param_1 + ((byte)(&DAT_00a5c0c0)[param_3] + 0x7fffffff) * 2);
  do {
    psVar9 = psVar9 + 1;
    pbVar7 = pbVar7 + 1;
    uVar5 = (*psVar9 - param_5) - param_6;
    uVar8 = (uint)*pbVar7;
    if ((int)param_4 <= (int)(uint)*pbVar7) {
      uVar8 = param_4;
    }
    if ((int)param_3 < (int)uVar8) {
      puVar6 = (undefined1 *)((param_3 - 1) + (int)param_8);
      psVar3 = (short *)(param_2 + param_3 * 2);
      do {
        psVar4 = psVar3 + 1;
        iVar1 = (int)((int)*psVar3 - ((uVar5 & ~((int)uVar5 >> 0x1f) & 0x1fe0) + param_6)) >> 5;
        iVar2 = UnsignedSaturate(iVar1,6);
        UnsignedDoesSaturate(iVar1,6);
        puVar6 = puVar6 + 1;
        *puVar6 = *(undefined1 *)(param_7 + iVar2);
        psVar3 = psVar4;
      } while ((short *)(param_2 + uVar8 * 2) != psVar4);
      param_3 = uVar8;
    }
  } while ((int)uVar8 < (int)param_4);
  return;
}
