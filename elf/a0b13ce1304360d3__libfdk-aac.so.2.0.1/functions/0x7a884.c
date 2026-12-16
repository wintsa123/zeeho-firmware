// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000bf2c4、DAT_000bf2c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007a884
// 地址：0x7a884
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007a884(uint param_1,uint param_2,uint *param_3,uint *param_4,uint *param_5,int param_6,
                 int param_7)

{
  longlong lVar1;
  longlong lVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  uVar8 = LZCOUNT(param_1 ^ (int)param_1 >> 0x1f | param_2 ^ (int)param_2 >> 0x1f) - 2;
  uVar9 = *param_5;
  uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
  if ((int)uVar9 <= (int)uVar8) {
    uVar8 = uVar9;
  }
  iVar4 = param_1 << (uVar8 & 0xff);
  iVar6 = param_2 << (uVar8 & 0xff);
  uVar9 = uVar9 - uVar8;
  iVar10 = (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) +
           (int)((ulonglong)((longlong)iVar4 * (longlong)iVar4) >> 0x20);
  *param_5 = uVar9;
  if (iVar10 == 0) {
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0;
    return;
  }
  iVar11 = uVar9 * 2 + 1;
  if (param_6 == 3) {
    uVar8 = iVar10 << (LZCOUNT(iVar10) - 1U & 0xff);
    iVar12 = ((LZCOUNT(iVar10) - 1U) - iVar11) + 3;
    uVar3 = (ushort)(iVar12 >> 0x1f);
    iVar11 = (int)(short)(((ushort)iVar12 ^ uVar3) - uVar3);
    iVar10 = ((uVar8 & 0x3fffffff) >> 0x17) * 4;
    iVar11 = iVar11 / 3 + (iVar11 >> 0x1f);
    if (iVar12 < 0) {
      iVar11 = -iVar11;
    }
    iVar12 = iVar11 * -3 + iVar12;
    if (iVar12 < 0) {
      iVar12 = iVar12 + 3;
      iVar11 = iVar11 + -1;
    }
    iVar10 = (int)((ulonglong)
                   ((longlong)
                    (int)((longlong)
                          (int)((*(int *)(&DAT_000bf2c4 + iVar10) -
                                *(uint *)(&DAT_000bf2c0 + iVar10)) * 2) *
                          (longlong)(int)((uVar8 & 0x7fffff) << 8) +
                          ((ulonglong)*(uint *)(&DAT_000bf2c0 + iVar10) << 0x20) >> 0x20) *
                   (longlong)*(int *)(&DAT_000bf4c8 + iVar12 * 4)) >> 0x20) << 2;
  }
  else if (param_6 == 4) {
    uVar5 = iVar10 << (LZCOUNT(iVar10) - 1U & 0xff);
    uVar8 = ((LZCOUNT(iVar10) - 1U) - iVar11) + 8;
    iVar10 = ((uVar5 & 0x3fffffff) >> 0x17) * 4;
    iVar11 = ((int)uVar8 >> 3) * 3;
    iVar10 = (int)((ulonglong)
                   ((longlong)
                    (*(int *)(&DAT_000bf4d4 + iVar10) +
                    (int)((ulonglong)
                          ((longlong)
                           (*(int *)(&DAT_000bf4d8 + iVar10) - *(int *)(&DAT_000bf4d4 + iVar10)) *
                          (longlong)(int)((uVar5 & 0x7fffff) << 8)) >> 0x20) * 2) *
                   (longlong)*(int *)(&DAT_000bf6dc + (uVar8 & 7) * 4)) >> 0x20) << 2;
    iVar10 = (int)((ulonglong)
                   ((longlong)iVar10 *
                   (longlong)((int)((ulonglong)((longlong)iVar10 * (longlong)iVar10) >> 0x20) << 1))
                  >> 0x20) << 1;
  }
  else if (param_6 == 2) {
    uVar7 = iVar10 << (LZCOUNT(iVar10) - 1U & 0xff);
    uVar8 = (uVar7 & 0x3fffffff) >> 0x17;
    uVar5 = ((LZCOUNT(iVar10) - 1U) - iVar11) + 4;
    iVar11 = (int)uVar5 >> 2;
    iVar10 = (int)((ulonglong)
                   ((longlong)
                    (*(int *)(&DAT_000bf0a8 + uVar8 * 4) +
                    (int)((ulonglong)
                          ((longlong)
                           (*(int *)(&DAT_000bf0a8 + (uVar8 + 1) * 4) -
                           *(int *)(&DAT_000bf0a8 + uVar8 * 4)) *
                          (longlong)(int)((uVar7 & 0x7fffff) << 8)) >> 0x20) * 2) *
                   (longlong)*(int *)(&DAT_000bf2b0 + (uVar5 & 3) * 4)) >> 0x20) << 2;
  }
  else {
    iVar10 = 0;
  }
  uVar7 = (uint)((ulonglong)((longlong)iVar6 * (longlong)iVar10) >> 0x20);
  uVar5 = (uint)((ulonglong)((longlong)iVar4 * (longlong)iVar10) >> 0x20);
  uVar8 = LZCOUNT(uVar5 ^ (int)uVar5 >> 0x1f | uVar7 ^ (int)uVar7 >> 0x1f) - 2;
  uVar9 = uVar9 + iVar11 + 1;
  uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
  if ((int)uVar9 <= (int)uVar8) {
    uVar8 = uVar9;
  }
  uVar5 = uVar5 << (uVar8 & 0xff);
  uVar7 = uVar7 << (uVar8 & 0xff);
  uVar9 = uVar9 - uVar8;
  if (param_7 == 1) {
    lVar1 = (longlong)(int)uVar7;
    lVar2 = (longlong)(int)uVar7;
    uVar7 = (int)((ulonglong)((longlong)(int)uVar5 * (longlong)(int)uVar7) >> 0x20) << 1;
    *param_3 = (int)((ulonglong)((longlong)(int)uVar5 * (longlong)(int)uVar5) >> 0x20) -
               (int)((ulonglong)(lVar1 * lVar2) >> 0x20);
    uVar9 = uVar9 * 2 + 1;
    *param_4 = uVar7;
  }
  else if (param_7 == 2) {
    uVar9 = uVar9 * 3 + 2;
    iVar4 = (int)((ulonglong)((longlong)(int)uVar5 * (longlong)(int)uVar5) >> 0x20) -
            (int)((ulonglong)((longlong)(int)uVar7 * (longlong)(int)uVar7) >> 0x20);
    iVar6 = (int)((ulonglong)((longlong)(int)uVar5 * (longlong)(int)uVar7) >> 0x20) << 1;
    lVar1 = (longlong)(int)uVar7;
    uVar7 = (uint)((longlong)iVar6 * (longlong)(int)uVar5 +
                   ((longlong)iVar4 * (longlong)(int)uVar7 & 0xffffffff00000000U) >> 0x20);
    *param_3 = (uint)(((longlong)iVar4 * (longlong)(int)uVar5 & 0xffffffff00000000U) - iVar6 * lVar1
                     >> 0x20);
    *param_4 = uVar7;
  }
  else if (param_7 == 0) {
    *param_3 = uVar5;
    *param_4 = uVar7;
  }
  else {
    uVar7 = *param_4;
  }
  uVar5 = *param_3;
  uVar8 = LZCOUNT(uVar5 ^ (int)uVar5 >> 0x1f | uVar7 ^ (int)uVar7 >> 0x1f) - 2;
  uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
  if ((int)uVar9 <= (int)uVar8) {
    uVar8 = uVar9;
  }
  *param_3 = uVar5 << (uVar8 & 0xff);
  *param_4 = *param_4 << (uVar8 & 0xff);
  *param_5 = uVar9 - uVar8;
  return;
}
