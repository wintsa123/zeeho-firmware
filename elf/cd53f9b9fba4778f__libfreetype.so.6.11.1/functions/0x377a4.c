// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ft_glyphslot_alloc_bitmap、FT_Stream_Seek、FT_Stream_Read、ft_synthesize_vertical_metrics，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_000377a4
// 地址：0x377a4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_000377a4(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  short *psVar18;

  iVar16 = *param_2;
  if ((iVar16 == 0) || (*(uint *)(iVar16 + 0x10) <= param_3)) {
    return 6;
  }
  uVar17 = *(undefined4 *)(iVar16 + 0x68);
  iVar9 = 0;
  if (param_3 != 0) {
    iVar9 = (param_3 - 1) * 0x10;
  }
  psVar18 = (short *)(*(int *)(iVar16 + 0x124) + iVar9);
  sVar3 = psVar18[3];
  sVar4 = psVar18[4];
  iVar9 = (int)psVar18[1] - (int)*(short *)(*(int *)(iVar16 + 0x124) + iVar9);
  *(undefined1 *)(param_1 + 0x5e) = 1;
  uVar10 = *(uint *)(iVar16 + 0x134);
  *(int *)(param_1 + 0x50) = iVar9;
  uVar10 = uVar10 & 3;
  *(int *)(param_1 + 0x4c) = (int)sVar3 + (int)sVar4;
  *(undefined2 *)(param_1 + 0x5c) = 1;
  uVar11 = (1 << uVar10) - 1;
  if (uVar11 < 8) {
    switch(uVar10) {
    case 0:
      iVar9 = iVar9 + 7 >> 3;
      *(int *)(param_1 + 0x54) = iVar9;
      break;
    case 1:
      iVar9 = (iVar9 + 0xf >> 4) << 1;
      *(int *)(param_1 + 0x54) = iVar9;
      break;
    case 2:
      iVar9 = (iVar9 + 0x1f >> 5) << 2;
      *(int *)(param_1 + 0x54) = iVar9;
      break;
    case 3:
      iVar9 = (iVar9 + 0x3f >> 6) << 3;
      *(int *)(param_1 + 0x54) = iVar9;
    }
    uVar10 = iVar9 * ((int)sVar3 + (int)sVar4);
    iVar9 = ft_glyphslot_alloc_bitmap(param_1,uVar10,uVar11,iVar9,param_4);
    if (((iVar9 == 0) && (iVar9 = FT_Stream_Seek(uVar17,*(undefined4 *)(psVar18 + 6)), iVar9 == 0))
       && (iVar9 = FT_Stream_Read(uVar17,*(undefined4 *)(param_1 + 0x58),uVar10), iVar9 == 0)) {
      uVar14 = *(uint *)(iVar16 + 0x134);
      uVar11 = uVar14 >> 3;
      if ((-1 < (int)(uVar14 << 0x1c)) && (pbVar6 = *(byte **)(param_1 + 0x58), uVar10 != 0)) {
        pbVar7 = pbVar6;
        do {
          uVar11 = *pbVar7 >> 1 & 0x55 | (*pbVar7 & 0x55) << 1;
          uVar11 = (uVar11 & 0x33) << 2 | uVar11 >> 2 & 0x33;
          pbVar8 = pbVar7 + 1;
          *pbVar7 = (byte)(uVar11 << 4) | (byte)(uVar11 >> 4);
          pbVar7 = pbVar8;
        } while (pbVar8 != pbVar6 + uVar10);
        uVar14 = *(uint *)(iVar16 + 0x134);
        uVar11 = uVar14 >> 3;
      }
      if ((int)((uVar11 ^ uVar14 >> 2) << 0x1f) < 0) {
        uVar11 = (uVar14 & 0x3f) >> 4;
        if (uVar11 == 1) {
          iVar12 = *(int *)(param_1 + 0x58);
          if (1 < uVar10) {
            iVar15 = iVar12 + 2;
            do {
              iVar13 = iVar15 + 2;
              uVar1 = *(undefined1 *)(iVar15 + -1);
              *(undefined1 *)(iVar15 + -1) = *(undefined1 *)(iVar15 + -2);
              *(undefined1 *)(iVar15 + -2) = uVar1;
              iVar15 = iVar13;
            } while ((uVar10 - 2 & 0xfffffffe) + iVar12 + 4 != iVar13);
          }
        }
        else if ((uVar11 == 2) && (iVar12 = *(int *)(param_1 + 0x58), 3 < uVar10)) {
          iVar15 = iVar12 + 4;
          do {
            iVar13 = iVar15 + 4;
            uVar1 = *(undefined1 *)(iVar15 + -1);
            uVar2 = *(undefined1 *)(iVar15 + -2);
            *(undefined1 *)(iVar15 + -1) = *(undefined1 *)(iVar15 + -4);
            *(undefined1 *)(iVar15 + -4) = uVar1;
            *(undefined1 *)(iVar15 + -2) = *(undefined1 *)(iVar15 + -3);
            *(undefined1 *)(iVar15 + -3) = uVar2;
            iVar15 = iVar13;
          } while ((uVar10 - 4 & 0xfffffffc) + iVar12 + 8 != iVar13);
        }
      }
      iVar12 = *(int *)(iVar16 + 0xcc);
      iVar16 = *(int *)(iVar16 + 0xd0);
      iVar15 = (int)*psVar18;
      sVar3 = psVar18[1];
      sVar4 = psVar18[3];
      sVar5 = psVar18[2];
      *(int *)(param_1 + 100) = iVar15;
      *(int *)(param_1 + 0x18) = (sVar3 - iVar15) * 0x40;
      *(int *)(param_1 + 0x20) = iVar15 << 6;
      *(int *)(param_1 + 0x28) = (int)sVar5 << 6;
      *(int *)(param_1 + 0x68) = (int)sVar4;
      *(int *)(param_1 + 0x24) = (int)sVar4 << 6;
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x4c) << 6;
      *(undefined4 *)(param_1 + 0x48) = 0x62697473;
      ft_synthesize_vertical_metrics(param_1 + 0x18,(iVar12 + iVar16) * 0x40);
    }
  }
  else {
    iVar9 = 3;
  }
  return iVar9;
}
