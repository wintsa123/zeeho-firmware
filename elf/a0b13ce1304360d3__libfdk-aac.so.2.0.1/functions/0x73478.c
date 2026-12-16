// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000c6a70，根据条件分支处理，包含循环遍历。
// 名称：FUN_00073478
// 地址：0x73478
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00073478(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;

  if (0 < param_5) {
    piVar9 = (int *)(param_4 + -4);
    iVar8 = 0;
    piVar3 = param_3;
    do {
      while( true ) {
        piVar4 = piVar3 + 1;
        piVar9 = piVar9 + 1;
        iVar6 = (int)((ulonglong)((longlong)*piVar3 * (longlong)*piVar9) >> 0x20) * 2;
        piVar3 = piVar4;
        if (0 < iVar6) break;
        *(undefined4 *)(param_1 + iVar8 * 4) = 0x7fffffff;
        iVar8 = iVar8 + 1;
        if (piVar4 == param_3 + param_5) {
          return;
        }
      }
      iVar2 = LZCOUNT(iVar6) + 1;
      uVar5 = iVar6 << (LZCOUNT(iVar6) - 1U & 0xff);
      uVar7 = (uVar5 & 0x3fffffff) >> 0x17;
      uVar5 = uVar5 & 0x7fffff;
      iVar6 = *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar7 * 4);
      uVar1 = *(int *)(&DAT_000c6a70 + uVar7 * 4) +
              (int)((ulonglong)((longlong)iVar6 * (longlong)(int)(uVar5 * 0x100)) >> 0x20) * 2;
      if (uVar5 != 0) {
        uVar1 = (uint)((longlong)
                       ((int)((ulonglong)
                              ((longlong)(int)(uVar5 * 0x100) *
                              (longlong)(int)(uVar5 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                       (longlong)
                       (iVar6 - (*(int *)(&DAT_000c6a70 + (uVar7 + 2) * 4) -
                                *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4))) +
                       ((ulonglong)uVar1 << 0x20) >> 0x20);
      }
      if (iVar2 * -0x80000000 < 0) {
        uVar1 = (int)((ulonglong)((longlong)(int)uVar1 * 0x5a827999) >> 0x20) << 2;
      }
      iVar2 = iVar2 >> 1;
      iVar6 = (int)((ulonglong)((longlong)*(int *)(param_2 + iVar8 * 4) * (longlong)(int)uVar1) >>
                   0x20);
      uVar1 = iVar6 << 1;
      uVar5 = (iVar6 << 1) >> 0x1f;
      if (0x7fffffff >> iVar2 < (int)(uVar5 ^ uVar1)) {
        uVar5 = uVar5 ^ 0x7fffffff;
      }
      else {
        uVar5 = uVar1 << iVar2;
      }
      *(uint *)(param_1 + iVar8 * 4) = uVar5;
      iVar8 = iVar8 + 1;
    } while (piVar4 != param_3 + param_5);
  }
  return;
}
