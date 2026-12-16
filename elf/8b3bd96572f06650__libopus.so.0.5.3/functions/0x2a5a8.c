// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fff、0x8000、0x8001。
// 名称：FUN_0002a5a8
// 地址：0x2a5a8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002a5a8(int param_1,short *param_2,short *param_3,int *param_4,int *param_5,int param_6,
                 int param_7,int param_8)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  short sVar8;
  int *piVar9;
  short *psVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  int iVar14;
  short *local_4c;
  int *local_48;
  int local_44;
  short *local_40;
  int *local_3c;

  if (0 < param_7) {
    param_8 = param_6 + param_8;
    psVar13 = param_2 + param_8;
    local_3c = param_5;
    local_4c = param_3;
    local_48 = param_4;
    local_44 = param_1;
    local_40 = param_2;
    do {
      piVar9 = local_48 + 1;
      sVar1 = *local_4c;
      sVar2 = local_4c[1];
      sVar3 = local_4c[2];
      sVar4 = local_4c[3];
      sVar5 = local_4c[4];
      if (0 < param_8) {
        iVar14 = *local_3c;
        psVar12 = (short *)(local_44 + -2);
        psVar7 = local_40 + (-1 - *local_48);
        psVar10 = local_40;
        do {
          sVar8 = 0x7fff;
          psVar12 = psVar12 + 1;
          *psVar12 = *psVar10;
          psVar11 = psVar10 + 1;
          iVar6 = (int)*psVar10 -
                  (((int)psVar7[-1] * (int)sVar5 +
                    (int)*psVar7 * (int)sVar4 +
                    (int)psVar7[1] * (int)sVar3 +
                    (int)psVar7[2] * (int)sVar2 + (int)psVar7[3] * (int)sVar1 >> 0xd) + 1 >> 1);
          if ((iVar6 < 0x8000) && (sVar8 = -0x8000, -0x8001 < iVar6)) {
            sVar8 = (short)iVar6;
          }
          *psVar12 = (short)((ulonglong)((longlong)iVar14 * (longlong)sVar8) >> 0x10);
          psVar7 = psVar7 + 1;
          psVar10 = psVar11;
        } while (psVar11 != psVar13);
      }
      local_44 = local_44 + param_8 * 2;
      local_40 = local_40 + param_6;
      psVar13 = psVar13 + param_6;
      local_4c = local_4c + 5;
      local_3c = local_3c + 1;
      local_48 = piVar9;
    } while (param_4 + param_7 != piVar9);
  }
  return;
}
