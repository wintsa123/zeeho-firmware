// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000bca70、DAT_000bca72，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006c054
// 地址：0x6c054
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006c054(int param_1,int param_2,uint *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;

  uVar11 = *param_3;
  iVar3 = (int)*(char *)(param_2 + uVar11 + 2);
  if ((-1 < iVar3) && (7 < param_1)) {
    piVar10 = (int *)(param_5 + 0x18);
    piVar9 = (int *)(param_6 + 0x18);
    iVar3 = iVar3 * 4;
    piVar8 = (int *)(param_7 + 0x18);
    piVar6 = (int *)(param_4 + 0x1c);
    do {
      piVar9 = piVar9 + 1;
      piVar7 = piVar6 + 1;
      iVar5 = *piVar6;
      sVar1 = *(short *)(&DAT_000bca70 + iVar3);
      piVar10 = piVar10 + 1;
      iVar4 = *piVar10;
      sVar2 = *(short *)(&DAT_000bca72 + iVar3);
      *piVar9 = *piVar9 + ((int)((ulonglong)((longlong)iVar5 * (longlong)sVar1) >> 0x10) -
                          (int)((ulonglong)((longlong)iVar4 * (longlong)sVar2) >> 0x10)) * 2;
      piVar8 = piVar8 + 1;
      *piVar8 = *piVar8 + ((int)((ulonglong)((longlong)iVar5 * (longlong)sVar2) >> 0x10) +
                          (int)((ulonglong)((longlong)iVar4 * (longlong)sVar1) >> 0x10)) * 2;
      piVar6 = piVar7;
    } while (piVar7 != (int *)(param_4 + param_1 * 4));
  }
  *param_3 = uVar11 + 1 & 0x3f;
  return;
}
