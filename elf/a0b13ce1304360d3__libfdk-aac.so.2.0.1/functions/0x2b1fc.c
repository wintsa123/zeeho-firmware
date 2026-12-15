// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000a46ec，操作全局量 LAB_0002b2c4、DAT_000c6a70，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b1fc
// 地址：0x2b1fc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002b1fc(int param_1,uint param_2,int *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int local_ac;
  int aiStack_a8 [33];

  uVar6 = param_4 * 2 + 3;
  uVar8 = param_2 + 3 & (int)param_2 >> 0x20;
  if (param_2 < 0xfffffffd) {
    uVar8 = param_2;
  }
  if (0x1e < (int)uVar6) {
    uVar6 = 0x1f;
  }
  iVar10 = 0x147ae14 >> (uVar6 & 0xff);
  if (3 < (int)param_2) {
    param_1 = param_1 + 0x28;
    iVar9 = 0;
    iVar3 = param_1;
    iVar12 = iVar10;
    do {
      iVar4 = iVar3 + -0x20;
      iVar7 = 0;
      do {
        piVar1 = (int *)(iVar4 + -8);
        piVar2 = (int *)(iVar4 + -4);
        iVar4 = iVar4 + 8;
        iVar7 = iVar7 + (int)((longlong)*piVar1 * (longlong)*piVar1 >> 0x22) +
                (int)((longlong)*piVar2 * (longlong)*piVar2 >> 0x22);
      } while (iVar3 != iVar4);
      iVar4 = iVar9 >> 3;
      iVar9 = iVar9 + 8;
      if (iVar7 < iVar10) {
        iVar7 = iVar10;
      }
      iVar3 = iVar3 + 0x20;
      if (iVar12 < iVar7) {
        iVar12 = iVar7;
      }
      aiStack_a8[iVar4] = iVar7;
    } while (iVar9 < (int)uVar8 >> 2);
    iVar10 = 0x6666668;
    iVar3 = 0;
    do {
      iVar7 = 0x7fffffff;
      iVar9 = 0;
      if (aiStack_a8[iVar3 >> 3] == 0) {
LAB_0002b2c4:
        iVar4 = LZCOUNT(iVar7) + 1;
        uVar5 = iVar7 << (LZCOUNT(iVar7) - 1U & 0xff);
        uVar11 = (uVar5 & 0x3fffffff) >> 0x17;
        uVar5 = uVar5 & 0x7fffff;
        iVar7 = *(int *)(&DAT_000c6a70 + (uVar11 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar11 * 4);
        uVar6 = *(int *)(&DAT_000c6a70 + uVar11 * 4) +
                (int)((ulonglong)((longlong)iVar7 * (longlong)(int)(uVar5 * 0x100)) >> 0x20) * 2;
        if (uVar5 != 0) {
          uVar6 = (uint)((longlong)
                         ((int)((ulonglong)
                                ((longlong)(int)(uVar5 * 0x100) *
                                (longlong)(int)(uVar5 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                         (longlong)
                         (iVar7 - (*(int *)(&DAT_000c6a70 + (uVar11 + 2) * 4) -
                                  *(int *)(&DAT_000c6a70 + (uVar11 + 1) * 4))) +
                         ((ulonglong)uVar6 << 0x20) >> 0x20);
        }
        if (iVar4 * -0x80000000 < 0) {
          uVar6 = (int)((ulonglong)((longlong)(int)uVar6 * 0x5a827999) >> 0x20) << 2;
        }
        iVar7 = (iVar4 >> 1) + -1;
      }
      else {
        iVar7 = FUN_000a46ec(iVar12,aiStack_a8[iVar3 >> 3],&local_ac);
        if (local_ac << 0x1f < 0) {
          local_ac = local_ac + 1;
          iVar7 = iVar7 >> 1;
        }
        if (iVar7 != 0) {
          iVar9 = -(local_ac / 2);
          goto LAB_0002b2c4;
        }
        iVar7 = 0xf;
        iVar9 = -(local_ac / 2);
        uVar6 = 0x7fffffff;
      }
      uVar5 = iVar9 + iVar7;
      iVar9 = param_1 + -0x20;
      if ((int)uVar5 < 1) {
        iVar7 = (int)uVar6 >> (-uVar5 & 0xff);
      }
      else {
        iVar7 = uVar6 << (uVar5 & 0xff);
      }
      if (iVar10 < iVar7) {
        iVar10 = iVar7;
      }
      do {
        *(int *)(iVar9 + -8) =
             (int)((ulonglong)((longlong)*(int *)(iVar9 + -8) * (longlong)iVar10) >> 0x20) << 2;
        *(int *)(iVar9 + -4) =
             (int)((ulonglong)((longlong)*(int *)(iVar9 + -4) * (longlong)iVar10) >> 0x20) << 2;
        iVar9 = iVar9 + 8;
      } while (iVar9 != param_1);
      iVar3 = iVar3 + 8;
      param_1 = param_1 + 0x20;
      *param_3 = iVar10;
      param_3 = param_3 + 1;
    } while (iVar3 < (int)uVar8 >> 2);
  }
  return;
}
