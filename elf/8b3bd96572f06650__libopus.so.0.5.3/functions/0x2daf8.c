// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002daf8
// 地址：0x2daf8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0002daf8(short *param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar8;
  int *piVar7;
  uint uVar9;
  uint uVar10;
  short *psVar11;
  short sVar12;
  short *psVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint local_74;
  uint local_6c;
  uint local_68 [17];

  local_74 = 0x10 - param_6;
  if (param_5 < 1) {
    sVar12 = 0;
    uVar17 = 0;
  }
  else {
    uVar17 = 0;
    psVar11 = param_1;
    do {
      psVar13 = psVar11 + 1;
      uVar9 = (uint)*psVar11;
      if ((int)uVar9 < 0) {
        uVar9 = -uVar9;
      }
      if (uVar17 < (uVar9 & 0xffff)) {
        uVar17 = uVar9 & 0xffff;
      }
      psVar11 = psVar13;
    } while (psVar13 != param_1 + param_5);
    sVar12 = (short)uVar17;
  }
  iVar15 = *param_2;
  iVar2 = param_2[param_5 * param_5 + 0x3fffffff];
  if (param_2[param_5 * param_5 + 0x3fffffff] < iVar15) {
    iVar2 = iVar15;
  }
  uVar10 = LZCOUNT(param_5 * ((int)((ulonglong)((longlong)iVar2 * (longlong)sVar12) >> 0x10) >> 4))
           - 5;
  uVar9 = LZCOUNT(uVar17) - 0x11U;
  if ((int)uVar10 <= (int)(LZCOUNT(uVar17) - 0x11U)) {
    uVar9 = uVar10;
  }
  if ((int)local_74 <= (int)uVar9) {
    uVar9 = local_74;
  }
  uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
  if (param_5 < 1) {
    local_74 = local_74 - uVar9;
    local_6c = local_74 + 1;
    param_4 = param_4 >> (local_6c & 0xff);
  }
  else {
    puVar14 = &local_6c;
    psVar11 = param_1;
    puVar4 = puVar14;
    do {
      psVar13 = psVar11 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = (int)*psVar11 << (uVar9 & 0xff);
      psVar11 = psVar13;
    } while (psVar13 != param_1 + param_5);
    local_74 = local_74 - uVar9;
    iVar2 = 0;
    piVar5 = param_3;
    do {
      piVar7 = piVar5 + 1;
      puVar14 = puVar14 + 1;
      iVar2 = (int)((uint6)((int6)*piVar5 * (int6)(short)*puVar14 + (int6)iVar2 * 0x10000) >> 0x10);
      piVar5 = piVar7;
    } while (param_3 + param_5 != piVar7);
    iVar16 = 0;
    local_6c = local_74 + 1;
    iVar3 = 0;
    piVar5 = param_2 + 1;
    iVar6 = 1;
    puVar14 = local_68;
    if (param_5 != 1) {
      do {
        iVar3 = iVar6;
        param_2 = param_2 + param_5;
        iVar6 = 0;
        puVar4 = puVar14;
        piVar7 = piVar5;
        do {
          piVar8 = piVar7 + 1;
          puVar4 = puVar4 + 1;
          iVar6 = (int)((uint6)((int6)*piVar7 * (int6)(short)*puVar4 + (int6)iVar6 * 0x10000) >>
                       0x10);
          piVar7 = piVar8;
        } while (param_2 != piVar8);
        iVar1 = iVar15 >> 1;
        iVar15 = piVar5[param_5];
        piVar5 = piVar5 + param_5 + 1;
        iVar16 = (int)((uint6)((int6)(int)((uint6)((int6)iVar1 * (int6)(short)*puVar14 +
                                                  (int6)iVar6 * 0x10000) >> 0x10) *
                               (int6)(short)*puVar14 + (int6)iVar16 * 0x10000) >> 0x10);
        iVar6 = iVar3 + 1;
        puVar14 = puVar14 + 1;
      } while (param_5 != iVar3 + 1);
    }
    param_4 = ((int)((uint6)((int6)(int)((uint6)((int6)(iVar15 >> 1) * (int6)(short)local_68[iVar3])
                                        >> 0x10) * (int6)(short)local_68[iVar3] +
                            (int6)iVar16 * 0x10000) >> 0x10) << (local_74 & 0xff)) +
              ((param_4 >> (local_6c & 0xff)) - iVar2);
  }
  if (param_4 < 1) {
    param_4 = 1;
  }
  else if (0x7fffffff >> (local_74 + 2 & 0xff) < param_4) {
    param_4 = 0x3fffffff;
  }
  else {
    param_4 = param_4 << (local_6c & 0xff);
  }
  return param_4;
}
