// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022db0
// 地址：0x22db0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00022db0(char *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;
  uint uVar5;

  if (*param_1 == '\0') {
    return;
  }
  iVar1 = (int)*(short *)(param_2 + (uint)(byte)param_1[2] * 2);
  pbVar4 = (byte *)(param_1 + 3);
  do {
    pbVar3 = pbVar4 + 1;
    iVar1 = iVar1 + (uint)*pbVar4;
    uVar5 = (uint)pbVar4[4];
    iVar2 = *(int *)(param_3 + iVar1 * 4);
    if (iVar2 < 1) {
      uVar5 = -uVar5;
    }
    *(uint *)(param_3 + iVar1 * 4) = iVar2 + uVar5;
    pbVar4 = pbVar3;
  } while ((int)(pbVar3 + (-3 - (int)param_1)) <= (int)(uint)(byte)param_1[1]);
  return;
}
