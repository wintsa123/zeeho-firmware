// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000bf2c4、DAT_000bf2c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007ab14
// 地址：0x7ab14
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007ab14(uint param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int *param_10,int *param_11)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint in_r12;
  bool bVar11;

  bVar11 = param_8 == 4;
  uVar3 = LZCOUNT(param_2 ^ (int)param_2 >> 0x1f | param_1 ^ (int)param_1 >> 0x1f) - 2;
  if (bVar11) {
    in_r12 = 1;
  }
  uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  if (!bVar11) {
    in_r12 = 2;
  }
  if ((int)param_3 <= (int)uVar3) {
    uVar3 = param_3;
  }
  iVar2 = param_1 << (uVar3 & 0xff);
  iVar4 = param_2 << (uVar3 & 0xff);
  iVar6 = (param_3 - uVar3) * 2 + 1;
  iVar8 = (int)((longlong)iVar4 * (longlong)iVar4 +
                ((longlong)iVar2 * (longlong)iVar2 & 0xffffffff00000000U) >> 0x20);
  if (param_8 == 3) {
    uVar5 = iVar8 << (LZCOUNT(iVar8) - 1U & 0xff);
    iVar10 = ((LZCOUNT(iVar8) - 1U) - iVar6) + 3;
    uVar1 = (ushort)(iVar10 >> 0x1f);
    iVar6 = (int)(short)(((ushort)iVar10 ^ uVar1) - uVar1);
    iVar8 = ((uVar5 & 0x3fffffff) >> 0x17) * 4;
    iVar6 = iVar6 / 3 + (iVar6 >> 0x1f);
    if (iVar10 < 0) {
      iVar6 = -iVar6;
    }
    iVar10 = iVar6 * -3 + iVar10;
    if (iVar10 < 0) {
      iVar10 = iVar10 + 3;
      iVar6 = iVar6 + -1;
    }
    iVar8 = (int)((ulonglong)
                  ((longlong)
                   (int)((longlong)
                         (int)((*(int *)(&DAT_000bf2c4 + iVar8) - *(uint *)(&DAT_000bf2c0 + iVar8))
                              * 2) * (longlong)(int)((uVar5 & 0x7fffff) << 8) +
                         ((ulonglong)*(uint *)(&DAT_000bf2c0 + iVar8) << 0x20) >> 0x20) *
                  (longlong)*(int *)(&DAT_000bf4c8 + iVar10 * 4)) >> 0x20) << 2;
  }
  else if (param_8 == 4) {
    uVar7 = iVar8 << (LZCOUNT(iVar8) - 1U & 0xff);
    uVar5 = ((LZCOUNT(iVar8) - 1U) - iVar6) + 8;
    iVar8 = ((uVar7 & 0x3fffffff) >> 0x17) * 4;
    iVar6 = ((int)uVar5 >> 3) * 3;
    iVar8 = (int)((ulonglong)
                  ((longlong)
                   (*(int *)(&DAT_000bf4d4 + iVar8) +
                   (int)((ulonglong)
                         ((longlong)
                          (*(int *)(&DAT_000bf4d8 + iVar8) - *(int *)(&DAT_000bf4d4 + iVar8)) *
                         (longlong)(int)((uVar7 & 0x7fffff) << 8)) >> 0x20) * 2) *
                  (longlong)*(int *)(&DAT_000bf6dc + (uVar5 & 7) * 4)) >> 0x20) << 2;
    iVar8 = (int)((ulonglong)
                  ((longlong)iVar8 *
                  (longlong)((int)((ulonglong)((longlong)iVar8 * (longlong)iVar8) >> 0x20) << 1)) >>
                 0x20) << 1;
  }
  else if (param_8 == 2) {
    uVar9 = iVar8 << (LZCOUNT(iVar8) - 1U & 0xff);
    uVar7 = ((LZCOUNT(iVar8) - 1U) - iVar6) + 4;
    uVar5 = (uVar9 & 0x3fffffff) >> 0x17;
    iVar6 = (int)uVar7 >> 2;
    iVar8 = (int)((ulonglong)
                  ((longlong)
                   (*(int *)(&DAT_000bf0a8 + uVar5 * 4) +
                   (int)((ulonglong)
                         ((longlong)
                          (*(int *)(&DAT_000bf0a8 + (uVar5 + 1) * 4) -
                          *(int *)(&DAT_000bf0a8 + uVar5 * 4)) *
                         (longlong)(int)((uVar9 & 0x7fffff) << 8)) >> 0x20) * 2) *
                  (longlong)*(int *)(&DAT_000bf2b0 + (uVar7 & 3) * 4)) >> 0x20) << 2;
  }
  else {
    iVar8 = 0;
  }
  iVar8 = (int)((ulonglong)((longlong)iVar8 * (longlong)param_4) >> 0x20) << 1;
  uVar3 = param_9 - ((uint)bVar11 + (param_3 - uVar3) + iVar6 + param_7);
  *param_10 = (((int)((ulonglong)
                      ((longlong)
                       (int)(((longlong)iVar2 * (longlong)param_5 & 0xffffffff00000000U) -
                             (longlong)iVar4 * (longlong)param_6 >> 0x20) * (longlong)iVar8) >> 0x20
                     ) << (in_r12 & 0xff)) >> (uVar3 & 0xff)) + *param_10;
  *param_11 = *param_11 +
              (((int)((ulonglong)
                      ((longlong)
                       (int)((longlong)iVar4 * (longlong)param_5 +
                             ((longlong)iVar2 * (longlong)param_6 & 0xffffffff00000000U) >> 0x20) *
                      (longlong)iVar8) >> 0x20) << (in_r12 & 0xff)) >> (uVar3 & 0xff));
  return;
}
