// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0031bc38，操作全局量 LAB_0031a8c6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0031a7ec
// 地址：0x31a7ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031a7ec(int param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int *param_9,int param_10,int param_11)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int local_4c;
  byte *local_48;
  int local_44;
  byte *local_40;

  if (0 < param_5) {
    iVar5 = param_2 >> 1;
    local_40 = (byte *)(param_1 + -1);
    pbVar8 = (byte *)(param_4 + -1 + param_1);
    local_4c = param_7;
    local_44 = 0;
    local_48 = (byte *)(param_2 * iVar5 + param_1 + -1);
    do {
      iVar2 = *(int *)(*param_9 + local_4c * 4);
      if (iVar2 == 0) {
        iVar2 = FUN_0031bc38(param_9,local_4c);
      }
      if (0 < param_4) {
        pbVar9 = local_40 + iVar5;
        pbVar11 = local_48 + iVar5;
        psVar3 = (short *)(iVar2 + param_6 * 2);
        pbVar4 = local_40;
        iVar2 = local_44;
        pbVar10 = local_48;
        do {
          while( true ) {
            pbVar9 = pbVar9 + 1;
            pbVar4 = pbVar4 + 1;
            pbVar10 = pbVar10 + 1;
            pbVar11 = pbVar11 + 1;
            iVar6 = (int)((uint)*(byte *)(*param_3 + iVar2) * (uint)*pbVar11 +
                         (uint)*(byte *)(param_3[1] + iVar2) * (uint)*pbVar10 +
                         (uint)*(byte *)(param_3[3] + iVar2) * (uint)*pbVar4 +
                         (int)(short)(ushort)*(byte *)(param_3[2] + iVar2) *
                         (int)(short)(ushort)*pbVar9) >> 4;
            if (param_10 != 0) break;
            iVar2 = iVar2 + 1;
            *psVar3 = *psVar3 - (short)iVar6;
            psVar3 = psVar3 + 1;
            if (pbVar4 == pbVar8) goto LAB_0031a8c6;
          }
          sVar1 = *psVar3;
          psVar3 = psVar3 + 1;
          iVar6 = iVar6 + sVar1 + 8;
          uVar7 = iVar6 >> 4;
          if ((uVar7 & 0xffffff00) != 0) {
            uVar7 = ~(iVar6 >> 0x1f);
          }
          *(char *)(param_11 + iVar2) = (char)uVar7;
          iVar2 = iVar2 + 1;
        } while (pbVar4 != pbVar8);
      }
LAB_0031a8c6:
      local_40 = local_40 + param_2;
      pbVar8 = pbVar8 + param_2;
      local_4c = local_4c + 1;
      local_44 = local_44 + param_8;
      local_48 = local_48 + param_2;
    } while (param_5 + param_7 != local_4c);
  }
  return;
}
