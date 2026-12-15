// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00340694、av_log，使用字符串 "width is not a multiple of 4 "，并访问全局量 DAT_0059c3cc，根据条件分支处理。
// 名称：FUN_003e4d50
// 地址：0x3e4d50
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003e4d50(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  int local_50;
  int local_40;
  undefined1 *local_3c;

  iVar14 = *(int *)(param_4 + 0x18);
  iVar8 = *(int *)(param_4 + 0x1c);
  pcVar5 = "width is not a multiple of 4\n";
  if ((*(uint *)(param_1 + 0x78) & 3) == 0) {
    if ((int)(*(int *)(param_1 + 0x7c) * *(uint *)(param_1 + 0x78)) <= iVar8) {
      iVar3 = FUN_00340694(param_1,param_2,0);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar4 = *(int *)(param_1 + 0x78);
      iVar3 = *(int *)(param_1 + 0x7c);
      iVar6 = iVar4 + -4;
      param_2[0x15] = 1;
      param_2[0x16] = 1;
      local_3c = (undefined1 *)*param_2;
      local_50 = param_2[2];
      iVar17 = param_2[1];
      if (0 < iVar3) {
        uVar7 = 0;
        iVar13 = 0;
        uVar18 = 0;
        local_40 = 0;
        do {
          puVar15 = (uint *)(iVar14 + iVar6);
          if (0 < iVar4) {
            iVar14 = 0;
            puVar12 = local_3c;
            puVar16 = puVar15;
            do {
              puVar15 = puVar16 + -1;
              uVar10 = *puVar16;
              uVar1 = uVar10 >> 0x10;
              uVar2 = uVar10 << 0x10;
              if (iVar14 == 0) {
                iVar11 = (uVar1 & 0x1f) * 4;
                iVar3 = *(int *)(&DAT_0059c3cc + ((uVar1 & 0x3ff) >> 5) * 4) + iVar11;
                iVar4 = *(int *)(&DAT_0059c3cc + ((uVar1 & 0x7fff) >> 10) * 4) + iVar3;
                iVar13 = *(int *)(&DAT_0059c3cc + ((uVar2 & 0x1fffff) >> 0x10) * 4) + iVar4;
                uVar18 = (uVar10 & 0xffff) >> 3 & 0x7c;
                uVar7 = (uVar10 & 0xffff) >> 8 & 0x7c;
              }
              else {
                iVar11 = *(int *)(&DAT_0059c3cc + (uVar1 & 0x1f) * 4) + iVar13;
                iVar3 = *(int *)(&DAT_0059c3cc + ((uVar1 & 0x3ff) >> 5) * 4) + iVar11;
                iVar4 = *(int *)(&DAT_0059c3cc + ((uVar1 & 0x7fff) >> 10) * 4) + iVar3;
                iVar13 = *(int *)(&DAT_0059c3cc + ((uVar2 & 0x1fffff) >> 0x10) * 4) + iVar4;
                uVar18 = uVar18 + *(int *)(&DAT_0059c3cc + ((uVar2 & 0x3ffffff) >> 0x15) * 4);
                uVar7 = uVar7 + *(int *)(&DAT_0059c3cc + ((uVar2 & 0x7fffffff) >> 0x1a) * 4);
              }
              iVar9 = iVar14 >> 2;
              puVar12[1] = (char)(iVar3 << 1);
              puVar12[2] = (char)(iVar4 << 1);
              puVar12[3] = (char)(iVar13 << 1);
              *puVar12 = (char)(iVar11 << 1);
              *(char *)(iVar17 + iVar9) = (char)(uVar18 << 1);
              iVar14 = iVar14 + 4;
              puVar12 = puVar12 + 4;
              *(char *)(local_50 + iVar9) = (char)(uVar7 << 1);
              iVar4 = *(int *)(param_1 + 0x78);
              puVar16 = puVar15;
            } while (iVar14 < iVar4);
            iVar3 = *(int *)(param_1 + 0x7c);
          }
          local_40 = local_40 + 1;
          iVar14 = (int)puVar15 + iVar4 + 4;
          iVar17 = iVar17 + param_2[9];
          local_3c = local_3c + param_2[8];
          local_50 = local_50 + param_2[10];
        } while (local_40 < iVar3);
      }
      *param_3 = 1;
      return iVar8;
    }
    pcVar5 = "Packet is too small\n";
  }
  av_log(param_1,0x10,pcVar5);
  return -0x41444e49;
}
