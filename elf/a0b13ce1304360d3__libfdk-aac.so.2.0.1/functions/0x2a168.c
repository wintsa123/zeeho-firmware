// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029c70、LZCOUNT，操作全局量 DAT_000b08e4、DAT_000c6a70，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a168
// 地址：0x2a168
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a168(undefined4 param_1,short *param_2,int param_3)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  short *psVar4;
  short sVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  short *psVar12;
  int *local_b8;
  short *local_b4;
  int local_b0;
  undefined4 local_a8;
  short sStack_8c;
  short local_8a [17];
  int aiStack_68 [17];

  iVar1 = FUN_00029c70(param_1,aiStack_68,param_3,2,8);
  if (iVar1 == 0) {
    local_b4 = &sStack_8c;
    local_b0 = (int)*param_2;
    psVar2 = param_2;
    iVar1 = local_b0;
    psVar4 = local_b4;
    do {
      psVar2 = psVar2 + 1;
      sVar7 = *psVar2;
      psVar4 = psVar4 + 1;
      *psVar4 = sVar7 - (short)iVar1;
      iVar1 = (int)sVar7;
    } while (param_2 + 0xf != psVar2);
    if (param_3 == 3) {
      sVar7 = 0x2852;
    }
    else {
      sVar7 = *(short *)(&DAT_000b08e4 + param_3 * 2);
    }
    psVar2 = param_2 + 0x10;
    iVar1 = local_b0;
    psVar4 = param_2;
    local_b8 = aiStack_68;
    while( true ) {
      local_b4 = local_b4 + 1;
      sVar5 = *local_b4;
      iVar1 = iVar1 * sVar5 * 2;
      if (iVar1 == 0) {
        uVar10 = 0xf;
        uVar3 = 0x7fffffff;
      }
      else {
        iVar8 = LZCOUNT(iVar1) + 1;
        uVar6 = iVar1 << (LZCOUNT(iVar1) - 1U & 0xff);
        uVar9 = (uVar6 & 0x3fffffff) >> 0x17;
        uVar6 = uVar6 & 0x7fffff;
        uVar10 = (iVar8 >> 1) - 1;
        iVar11 = *(int *)(&DAT_000c6a70 + (uVar9 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar9 * 4);
        uVar3 = *(int *)(&DAT_000c6a70 + uVar9 * 4) +
                (int)((ulonglong)((longlong)iVar11 * (longlong)(int)(uVar6 * 0x100)) >> 0x20) * 2;
        if (uVar6 != 0) {
          uVar3 = (uint)((longlong)
                         ((int)((ulonglong)
                                ((longlong)(int)(uVar6 * 0x100) *
                                (longlong)(int)(uVar6 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                         (longlong)
                         (iVar11 - (*(int *)(&DAT_000c6a70 + (uVar9 + 2) * 4) -
                                   *(int *)(&DAT_000c6a70 + (uVar9 + 1) * 4))) +
                         ((ulonglong)uVar3 << 0x20) >> 0x20);
        }
        if (iVar8 * -0x80000000 < 0) {
          uVar3 = (int)((ulonglong)((longlong)(int)uVar3 * 0x5a827999) >> 0x20) << 2;
        }
      }
      local_b0 = local_b0 +
                 (*local_b8 *
                  (int)((ulonglong)
                        ((longlong)
                         ((int)((ulonglong)
                                ((longlong)(iVar1 << (uVar10 & 0xff)) * (longlong)(int)uVar3) >>
                               0x20) << 2) * (longlong)sVar7) >> 0x10) >> 0x10);
      if (0x7ffe < local_b0) {
        local_b0 = 0x7fff;
      }
      if (local_b0 < -0x8000) {
        local_b0 = -0x8000;
      }
      psVar12 = psVar4 + 1;
      *psVar4 = (short)local_b0;
      if (psVar2 == psVar12) break;
      local_b0 = (int)*psVar12;
      iVar1 = (int)sVar5;
      psVar4 = psVar12;
      local_b8 = local_b8 + 1;
    }
    psVar4 = param_2 + -1;
    iVar1 = 200;
    do {
      psVar4 = psVar4 + 1;
      iVar8 = (int)*psVar4;
      if (*psVar4 < iVar1) {
        *psVar4 = (short)iVar1;
        iVar8 = iVar1;
      }
      iVar8 = iVar8 + 200;
      if (0x7ffe < iVar8) {
        iVar8 = 0x7fff;
      }
      iVar1 = (int)(short)iVar8;
    } while (param_2 + 0xf != psVar4);
    sVar7 = 0x6338;
    do {
      psVar2 = psVar2 + -1;
      sVar5 = *psVar2;
      if (sVar7 < *psVar2) {
        *psVar2 = sVar7;
        sVar5 = sVar7;
      }
      sVar7 = sVar5 + -200;
      local_a8 = 0;
    } while (param_2 != psVar2);
  }
  else {
    local_a8 = 0xffffffff;
  }
  return local_a8;
}
