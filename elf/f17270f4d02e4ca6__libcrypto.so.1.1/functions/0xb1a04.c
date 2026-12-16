// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1000000、0x3ffffff、0x1ffffff。
// 名称：FUN_000b1a04
// 地址：0xb1a04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000b1a04(undefined1 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;

  iVar6 = param_2[9];
  iVar16 = param_2[1];
  iVar9 = param_2[2];
  iVar5 = param_2[3];
  iVar10 = param_2[4];
  iVar7 = param_2[5];
  iVar2 = param_2[6];
  iVar17 = param_2[7];
  iVar1 = param_2[8];
  uVar3 = (iVar6 + (iVar1 + (iVar17 + (iVar2 + (iVar7 + (iVar10 + (iVar5 + (iVar9 + (iVar16 + (*
                                                  param_2 + (iVar6 * 0x13 + 0x1000000 >> 0x19) >>
                                                  0x1a) >> 0x19) >> 0x1a) >> 0x19) >> 0x1a) >> 0x19)
                                      >> 0x1a) >> 0x19) >> 0x1a) >> 0x19) * 0x13 + *param_2;
  uVar14 = uVar3 & 0x3ffffff;
  *param_1 = (char)uVar14;
  uVar3 = iVar16 + ((int)uVar3 >> 0x1a);
  uVar4 = uVar3 & 0x1ffffff;
  param_1[1] = (char)(uVar14 >> 8);
  uVar3 = iVar9 + ((int)uVar3 >> 0x19);
  uVar13 = uVar3 & 0x3ffffff;
  param_1[2] = (char)(uVar14 >> 0x10);
  uVar3 = iVar5 + ((int)uVar3 >> 0x1a);
  uVar12 = uVar3 & 0x1ffffff;
  uVar11 = iVar10 + ((int)uVar3 >> 0x19);
  param_1[3] = (byte)(uVar4 << 2) | (byte)(uVar14 >> 0x18);
  uVar8 = iVar7 + ((int)uVar11 >> 0x1a);
  uVar3 = iVar2 + ((int)uVar8 >> 0x19);
  uVar8 = uVar8 & 0x1ffffff;
  uVar15 = uVar3 & 0x3ffffff;
  uVar18 = iVar17 + ((int)uVar3 >> 0x1a);
  param_1[4] = (char)((int)uVar4 >> 6);
  param_1[6] = (byte)(uVar13 << 3) | (byte)(uVar4 >> 0x16);
  uVar3 = iVar1 + ((int)uVar18 >> 0x19);
  uVar18 = uVar18 & 0x1ffffff;
  uVar14 = uVar3 & 0x3ffffff;
  param_1[5] = (char)((int)uVar4 >> 0xe);
  uVar3 = iVar6 + ((int)uVar3 >> 0x1a) & 0x1ffffff;
  param_1[7] = (char)((int)uVar13 >> 5);
  param_1[9] = (byte)(uVar12 << 5) | (byte)(uVar13 >> 0x15);
  param_1[0x10] = (char)uVar8;
  param_1[8] = (char)((int)uVar13 >> 0xd);
  param_1[0xc] = (char)uVar11 * '@' | (byte)(uVar12 >> 0x13);
  param_1[10] = (char)((int)uVar12 >> 3);
  param_1[0xb] = (char)((int)uVar12 >> 0xb);
  param_1[0xe] = (char)((uVar11 & 0x3ffffff) >> 10);
  param_1[0xd] = (char)((uVar11 & 0x3ffffff) >> 2);
  param_1[0x12] = (char)(uVar8 >> 0x10);
  param_1[0xf] = (char)((uVar11 & 0x3ffffff) >> 0x12);
  param_1[0x11] = (char)(uVar8 >> 8);
  param_1[0x13] = (byte)(uVar15 << 1) | (byte)(uVar8 >> 0x18);
  param_1[0x14] = (char)((int)uVar15 >> 7);
  param_1[0x15] = (char)((int)uVar15 >> 0xf);
  param_1[0x17] = (char)((int)uVar18 >> 5);
  param_1[0x18] = (char)((int)uVar18 >> 0xd);
  param_1[0x1a] = (char)((int)uVar14 >> 4);
  param_1[0x1b] = (char)((int)uVar14 >> 0xc);
  param_1[0x16] = (byte)(uVar18 << 3) | (byte)(uVar15 >> 0x17);
  param_1[0x19] = (byte)(uVar14 << 4) | (byte)(uVar18 >> 0x15);
  param_1[0x1c] = (byte)(uVar3 << 6) | (byte)(uVar14 >> 0x14);
  param_1[0x1d] = (char)((int)uVar3 >> 2);
  param_1[0x1e] = (char)((int)uVar3 >> 10);
  param_1[0x1f] = (char)((int)uVar3 >> 0x12);
  return;
}
