// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff、0x10000、0xfffffffe。
// 名称：FUN_0002d468
// 地址：0x2d468
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002d468(int *param_1,int param_2,short *param_3,short *param_4,short param_5,int param_6,
                 int param_7)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int6 iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  int iVar13;
  bool bVar14;
  int *local_44;

  if (0 < param_6) {
    sVar2 = *param_3;
    sVar4 = param_3[param_7 + 0x7fffffff];
    local_44 = (int *)(param_2 + -4);
    psVar11 = param_4;
    do {
      psVar12 = psVar11 + 1;
      sVar3 = *psVar11;
      iVar6 = param_1[1];
      iVar9 = *param_1;
      *param_1 = (int)sVar3 << 0xe;
      iVar9 = (int)((uint6)((int6)iVar6 * (int6)param_5 + (int6)iVar9 * 0x10000) >> 0x10);
      param_1[1] = iVar9;
      iVar6 = (int)((uint6)((int6)(param_1[2] - iVar9) * (int6)param_5 + (int6)iVar6 * 0x10000) >>
                   0x10);
      iVar9 = (int)((uint6)((int6)iVar9 * (int6)sVar2 + (int6)(param_7 >> 1) * 0x10000) >> 0x10);
      if (2 < param_7) {
        piVar7 = param_1;
        psVar11 = param_3;
        do {
          iVar13 = piVar7[3];
          bVar14 = param_1 + (param_7 - 3U & 0xfffffffe) != piVar7;
          piVar8 = piVar7 + 2;
          iVar10 = *piVar8;
          *piVar8 = iVar6;
          iVar10 = (int)((uint6)((int6)(iVar13 - iVar6) * (int6)param_5 + (int6)iVar10 * 0x10000) >>
                        0x10);
          sVar1 = psVar11[1];
          iVar5 = (int6)iVar6;
          piVar7[3] = iVar10;
          psVar11 = psVar11 + 2;
          iVar6 = (int)((uint6)((int6)(piVar7[4] - iVar10) * (int6)param_5 + (int6)iVar13 * 0x10000)
                       >> 0x10);
          iVar9 = (int)((uint6)((int6)iVar10 * (int6)*psVar11 +
                               (int6)(int)((uint6)(iVar5 * sVar1 + (int6)iVar9 * 0x10000) >> 0x10) *
                               0x10000) >> 0x10);
          piVar7 = piVar8;
        } while (bVar14);
      }
      param_1[param_7] = iVar6;
      local_44 = local_44 + 1;
      *local_44 = sVar3 * 4 -
                  ((int)((int6)iVar6 * (int6)sVar4 + (int6)iVar9 * 0x10000 >> 0x18) + 1 >> 1);
      psVar11 = psVar12;
    } while (psVar12 != param_4 + param_6);
  }
  return;
}
