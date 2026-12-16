// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x20000000、0x7fff。
// 名称：FUN_0002aaf0
// 地址：0x2aaf0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002aaf0(int param_1,ushort *param_2,int param_3,short *param_4,int param_5,int param_6)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  int *piVar5;
  int *piVar6;
  ushort *puVar7;
  ushort *puVar8;
  int *piVar9;
  int *piVar10;

  if (0 < param_5) {
    piVar10 = (int *)(param_3 + -4);
    piVar9 = (int *)(param_1 + -4);
    puVar7 = param_2;
    do {
      piVar10 = piVar10 + 1;
      iVar2 = (int)((ulonglong)((longlong)*piVar10 * (longlong)*param_4) >> 0x10);
      if (0 < param_6) {
        psVar4 = param_4;
        piVar5 = piVar10;
        piVar6 = piVar10;
        do {
          psVar4 = psVar4 + 1;
          piVar5 = piVar5 + -1;
          piVar6 = piVar6 + 1;
          iVar2 = iVar2 + (int)((ulonglong)((longlong)(*piVar5 + *piVar6) * (longlong)*psVar4) >>
                               0x10);
        } while (param_4 + param_6 != psVar4);
      }
      piVar9 = piVar9 + 1;
      uVar3 = *piVar9 - iVar2;
      if ((int)(uVar3 ^ (int)uVar3 >> 0x1f) < 0x20000000) {
        uVar1 = (ushort)(uVar3 * 4 >> 0x10);
      }
      else {
        uVar1 = (ushort)((int)uVar3 >> 0x1f) ^ 0x7fff;
      }
      puVar8 = puVar7 + 1;
      *puVar7 = uVar1;
      puVar7 = puVar8;
    } while (puVar8 != param_2 + param_5);
  }
  return;
}
