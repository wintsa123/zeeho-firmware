// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000a90b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00053428
// 地址：0x53428
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00053428(int param_1,int param_2,int param_3,short param_4,short param_5,uint param_6,
            short param_7,int param_8,int param_9)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  int iVar17;

  iVar5 = (int)param_5;
  if (0 < param_2) {
    psVar14 = (short *)(param_3 + 4);
    iVar15 = 0;
    sVar1 = (short)(param_1 + -1);
    iVar17 = (int)(short)(param_7 + param_4);
    while( true ) {
      uVar9 = *(uint *)(psVar14 + -2);
      sVar2 = param_4 + *psVar14;
      iVar13 = (int)sVar2;
      if (param_8 != 0x800000) {
        uVar9 = (uint)((ulonglong)((longlong)(int)uVar9 * (longlong)param_8) >> 0x20);
        if ((int)((int)uVar9 >> 0x1f ^ uVar9) < 0x400000) {
          uVar9 = uVar9 << 9;
        }
        else {
          uVar9 = (int)uVar9 >> 0x1f ^ 0x7fffffff;
        }
      }
      if (iVar17 < param_1 + -1 && -1 < iVar13) {
        sVar3 = (short)iVar17;
        if ((short)(sVar2 - sVar3) < 0) {
          return 0xffffff9c;
        }
        if (sVar2 != sVar3) {
          iVar16 = -iVar17;
          if (iVar16 < 1) {
            iVar16 = 1;
          }
          uVar6 = (short)iVar16 + iVar17;
          iVar17 = (int)(short)iVar16;
          uVar10 = iVar5 - 1U & uVar6;
          if (uVar10 == 0) {
            iVar16 = 0;
            iVar4 = iVar17;
          }
          else {
            iVar16 = iVar5 - uVar10;
            uVar6 = uVar6 + iVar16;
            iVar4 = iVar17 + iVar16;
          }
          if (sVar1 <= iVar13) {
            sVar2 = sVar1;
          }
          uVar10 = LZCOUNT(uVar9);
          if ((uint)LZCOUNT(param_6) <= (uint)LZCOUNT(uVar9)) {
            uVar10 = LZCOUNT(param_6);
          }
          uVar10 = uVar10 - 1;
          if (7 < (int)uVar10) {
            uVar10 = 8;
          }
          iVar12 = param_6 << (uVar10 & 0xff);
          iVar11 = (((short)((1 - sVar3) + sVar2) - iVar17) - iVar16) + iVar5 + -1 >>
                   (0x1fU - LZCOUNT(iVar5) & 0xff);
          iVar17 = FUN_000a90b0((uVar9 << (uVar10 & 0xff)) - iVar12);
          iVar16 = (int)uVar6 >> (0xfU - LZCOUNT(iVar5 << 0x10) & 0xff);
          iVar4 = (iVar4 * iVar17 + iVar12) - iVar17 * iVar5;
          if (0 < iVar11) {
            piVar7 = (int *)(param_9 + iVar16 * 4);
            do {
              iVar4 = iVar4 + iVar17 * iVar5;
              piVar8 = piVar7 + 1;
              *piVar7 = (int)((ulonglong)((longlong)*piVar7 * (longlong)iVar4) >> 0x20) <<
                        (8 - uVar10 & 0xff);
              piVar7 = piVar8;
            } while ((int *)(param_9 + (iVar11 + iVar16) * 4) != piVar8);
          }
        }
      }
      if (param_2 == iVar15 + 1) break;
      iVar15 = iVar15 + 1;
      psVar14 = psVar14 + 4;
      param_6 = uVar9;
      iVar17 = iVar13;
    }
  }
  return 0;
}
