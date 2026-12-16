// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Dependent coupling is not supported together …"，并访问全局量 LAB_00059804，根据条件分支处理。
// 名称：FUN_0005972c
// 地址：0x5972c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0005972c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  byte *pbVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  int *piVar15;
  float fVar16;
  float fVar17;

  if (*(int *)(param_1 + 0x1948) == 4) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,
           "Dependent coupling is not supported together with LTP\n");
    return;
  }
  param_2 = param_2 + 0x14c0;
  if (0 < *(int *)(param_3 + 0xb0)) {
    iVar1 = *(int *)(param_3 + 0xec);
    pbVar13 = (byte *)(param_3 + 0xb4);
    iVar14 = param_3 + 0x1560;
    pbVar5 = pbVar13 + *(int *)(param_3 + 0xb0);
    uVar3 = (uint)*(byte *)(param_3 + 0xa0);
    iVar6 = 0;
    do {
      if (uVar3 == 0) {
        uVar8 = (uint)*pbVar13;
        iVar2 = iVar6;
      }
      else {
        uVar8 = (uint)*pbVar13;
        piVar15 = (int *)(param_3 + iVar6 * 4 + 0xd00);
        iVar11 = 0;
        do {
          while ((piVar15 = piVar15 + 1, *piVar15 == 0 ||
                 (fVar16 = (float)piVar15[param_4 * 0x78 + 0x62f1], uVar8 == 0))) {
            iVar11 = iVar11 + 1;
            iVar2 = iVar11 + iVar6;
            if ((int)uVar3 <= iVar11) goto LAB_00059804;
          }
          iVar10 = 0;
          uVar12 = (uint)*(ushort *)(iVar1 + iVar11 * 2);
          iVar2 = uVar12 << 2;
          uVar3 = (uint)*(ushort *)(iVar1 + 2 + iVar11 * 2);
          pfVar4 = (float *)(param_2 + uVar3 * 4);
          do {
            if (uVar12 < uVar3) {
              pfVar9 = (float *)(param_2 + iVar2);
              pfVar7 = (float *)(iVar14 + iVar2);
              do {
                fVar17 = *pfVar7;
                pfVar7 = pfVar7 + 1;
                *pfVar9 = *pfVar9 + fVar17 * fVar16;
                pfVar9 = pfVar9 + 1;
              } while (pfVar4 != pfVar9);
              uVar8 = (uint)*pbVar13;
            }
            iVar10 = iVar10 + 1;
            pfVar4 = pfVar4 + 0x80;
            iVar2 = iVar2 + 0x200;
          } while (iVar10 < (int)uVar8);
          uVar3 = (uint)*(byte *)(param_3 + 0xa0);
          iVar11 = iVar11 + 1;
          iVar2 = iVar11 + iVar6;
        } while (iVar11 < (int)uVar3);
      }
LAB_00059804:
      pbVar13 = pbVar13 + 1;
      param_2 = param_2 + uVar8 * 0x200;
      iVar14 = iVar14 + uVar8 * 0x200;
      iVar6 = iVar2;
    } while (pbVar13 != pbVar5);
  }
  return;
}
