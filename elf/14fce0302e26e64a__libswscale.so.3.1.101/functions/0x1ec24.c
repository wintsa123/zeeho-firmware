// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1000、0x1920、0xd20。
// 名称：FUN_0001ec24
// 地址：0x1ec24
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001ec24(int param_1,undefined4 *param_2,int *param_3,int *param_4,undefined4 param_5,
                 int param_6,int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  short *local_3c;
  short *local_38;
  short *local_34;
  int *local_30;

  psVar6 = (short *)*param_2;
  iVar3 = param_7 + 1 >> 1;
  if (0 < iVar3) {
    psVar10 = (short *)(param_4[1] + -2);
    local_34 = (short *)(*param_3 + -2);
    local_38 = (short *)(param_3[1] + -2);
    local_3c = (short *)(*param_4 + -2);
    psVar7 = psVar6;
    psVar9 = (short *)(param_2[1] + 2);
    local_30 = (int *)(param_6 + 4);
    do {
      psVar10 = psVar10 + 1;
      local_38 = local_38 + 1;
      local_3c = local_3c + 1;
      local_34 = local_34 + 1;
      psVar8 = psVar7 + 2;
      iVar4 = param_1 + ((0x1000 - param_9) * (int)*local_34 + param_9 * *local_38 >> 0x13) * 4;
      iVar1 = param_1 + ((0x1000 - param_9) * (int)*local_3c + param_9 * *psVar10 >> 0x13) * 4;
      iVar2 = (0x1000 - param_8) * (int)*psVar7 + param_8 * psVar9[-1] >> 0x13;
      iVar11 = *(int *)(iVar1 + 0x1920);
      iVar1 = *(int *)(iVar1 + 0xd20) + *(int *)(iVar4 + 0x2520);
      iVar5 = *(int *)(iVar4 + 0x3120);
      iVar4 = (0x1000 - param_8) * (int)psVar7[1] + param_8 * *psVar9 >> 0x13;
      local_30[-1] = *(int *)(iVar11 + iVar2 * 4) + *(int *)(iVar1 + iVar2 * 4) +
                     *(int *)(iVar5 + iVar2 * 4);
      *local_30 = *(int *)(iVar11 + iVar4 * 4) + *(int *)(iVar1 + iVar4 * 4) +
                  *(int *)(iVar5 + iVar4 * 4);
      psVar7 = psVar8;
      psVar9 = psVar9 + 2;
      local_30 = local_30 + 2;
    } while (psVar6 + iVar3 * 2 != psVar8);
  }
  return;
}
