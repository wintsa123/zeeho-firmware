// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000776d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00077718
// 地址：0x77718
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00077718(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int extraout_r1;
  int extraout_r1_00;
  int iVar6;
  int extraout_r1_01;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short *psVar10;
  uint uVar11;
  uint uVar12;
  short *psVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;

  bVar1 = *(byte *)(param_1 + 0x28);
  uVar5 = (uint)*(byte *)(param_2 + 5);
  bVar2 = *(byte *)(param_1 + 0x29);
  iVar16 = (uint)bVar1 * 2 - (uint)bVar2;
  if (uVar5 != 0) {
    iVar7 = -0xf - param_2;
    psVar13 = (short *)(param_2 + 0x50);
    pbVar14 = (byte *)(param_2 + 0xf);
    do {
      while( true ) {
        while( true ) {
          uVar11 = (uint)*pbVar14;
          pbVar15 = pbVar14 + 1;
          uVar12 = (uint)*(byte *)(param_1 + uVar11 + 0x28);
          if (pbVar14[0x12] == 0) break;
          if (uVar12 != 0) {
            psVar10 = psVar13 + -1;
            uVar5 = 0;
            do {
              psVar10 = psVar10 + 1;
              uVar8 = uVar5;
              if (uVar11 == 0) {
                iVar6 = iVar16;
                if (iVar16 < 0) {
                  uVar8 = uVar5 * 3;
                  iVar6 = (uint)bVar2 + (uint)bVar1 * -2;
                }
                if (iVar6 <= (int)uVar5) {
                  uVar8 = uVar5 * 2 - iVar16;
                }
              }
              uVar9 = uVar5 + 1;
              sVar4 = *psVar10 + *(short *)(param_3 + uVar8 * 2);
              *psVar10 = sVar4;
              FUN_000776d0((int)sVar4,param_3,iVar16,uVar5,uVar11);
              param_3 = extraout_r1;
              uVar5 = uVar9;
            } while (uVar12 != uVar9);
            psVar13 = psVar13 + uVar12;
            uVar5 = (uint)*(byte *)(param_2 + 5);
          }
          pbVar14 = pbVar15;
          if ((int)uVar5 <= (int)(pbVar15 + iVar7)) {
            return;
          }
        }
        psVar10 = psVar13 + 1;
        FUN_000776d0((int)*psVar13,param_3,iVar16,0,uVar11);
        if (uVar12 < 2) break;
        iVar6 = extraout_r1_00;
        uVar5 = 1;
        do {
          sVar4 = psVar13[1];
          sVar3 = *psVar13;
          uVar8 = uVar5 + 1;
          psVar13 = psVar13 + 1;
          *psVar13 = sVar4 + sVar3;
          FUN_000776d0((int)(short)(sVar4 + sVar3),iVar6,iVar16,uVar5,uVar11);
          iVar6 = extraout_r1_01;
          uVar5 = uVar8;
        } while (uVar12 != uVar8);
        uVar5 = (uint)*(byte *)(param_2 + 5);
        param_3 = extraout_r1_01;
        psVar13 = psVar10 + (uVar12 - 1);
        pbVar14 = pbVar15;
        if ((int)uVar5 <= (int)(pbVar15 + iVar7)) {
          return;
        }
      }
      uVar5 = (uint)*(byte *)(param_2 + 5);
      param_3 = extraout_r1_00;
      psVar13 = psVar10;
      pbVar14 = pbVar15;
    } while ((int)(pbVar15 + iVar7) < (int)uVar5);
  }
  return;
}
