// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00046518、DAT_00046560，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020b44
// 地址：0x20b44
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00020b44(int param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,int param_6,
                 int param_7,int param_8,int param_9,uint param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint local_58;
  short *local_4c;
  char *local_48;
  short *local_44;
  short *local_40;
  short *local_3c;

  iVar1 = *param_2;
  iVar3 = param_2[1];
  iVar8 = param_7 + 1 >> 1;
  if (0 < iVar8) {
    local_3c = (short *)(param_3[1] + -2);
    local_4c = (short *)(*param_3 + -2);
    local_40 = (short *)(*param_4 + -2);
    iVar14 = (param_10 & 7) * 8;
    local_44 = (short *)(param_4[1] + -2);
    uVar9 = 0;
    local_48 = (char *)(param_6 + -1);
    local_58 = 1;
    do {
      uVar13 = uVar9 & 6;
      local_44 = local_44 + 1;
      uVar10 = local_58 & 7;
      local_3c = local_3c + 1;
      local_40 = local_40 + 1;
      local_4c = local_4c + 1;
      iVar4 = uVar9 * 2;
      iVar7 = param_1 + ((0x1000 - param_9) * (int)*local_4c + param_9 * *local_3c >> 0x13) * 4;
      iVar11 = param_1 + ((0x1000 - param_9) * (int)*local_40 + param_9 * *local_44 >> 0x13) * 4;
      iVar5 = uVar9 * 2;
      uVar9 = uVar9 + 2;
      iVar2 = (0x1000 - param_8) * (int)*(short *)(iVar1 + local_58 * 2) +
              param_8 * *(short *)(iVar3 + local_58 * 2) >> 0x13;
      iVar6 = *(int *)(iVar11 + 0xd20) + *(int *)(iVar7 + 0x2520);
      iVar12 = *(int *)(iVar11 + 0x1920);
      local_58 = local_58 + 2;
      iVar11 = (uint)(byte)(&DAT_00046518)[uVar10 + iVar14] + iVar2;
      iVar7 = *(int *)(iVar7 + 0x3120);
      iVar4 = (0x1000 - param_8) * (int)*(short *)(iVar1 + iVar5) +
              param_8 * *(short *)(iVar3 + iVar4) >> 0x13;
      iVar5 = iVar4 + (uint)(byte)(&DAT_00046518)[uVar13 + iVar14];
      local_48 = local_48 + 1;
      *local_48 = *(char *)(iVar6 + iVar4 + (uint)(byte)(&DAT_00046560)[uVar13 + iVar14]) +
                  *(char *)(iVar12 + iVar5) + *(char *)(iVar7 + iVar5) +
                  (*(char *)(iVar12 + iVar11) +
                   *(char *)(iVar6 + iVar2 + (uint)(byte)(&DAT_00046560)[uVar10 + iVar14]) +
                  *(char *)(iVar7 + iVar11)) * '\x10';
    } while (iVar8 << 1 != uVar9);
  }
  return;
}
