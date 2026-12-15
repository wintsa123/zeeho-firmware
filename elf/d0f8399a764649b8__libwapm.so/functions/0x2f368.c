// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x3e5c、0x3e60。
// 名称：FUN_0002f368
// 地址：0x2f368
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0002f368(int param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  piVar3 = (int *)(param_3 + -4);
  iVar5 = *(int *)(param_1 + 0x3e5c);
  iVar6 = *(int *)(param_1 + 0x3e60);
  iVar2 = 0;
  do {
    uVar4 = (uint)*(ushort *)(param_2 + iVar2 * 2);
    piVar3 = piVar3 + 1;
    *piVar3 = uVar4 * (int)*(short *)(iVar5 + iVar2 * 2);
    uVar1 = *(ushort *)(iVar6 + iVar2 * 2);
    iVar2 = iVar2 + 1;
    *param_4 = *param_4 + uVar4;
    *param_5 = uVar4 * uVar1 + *param_5;
    *param_6 = *param_6 + *piVar3;
  } while (iVar2 != 0x41);
  return;
}
