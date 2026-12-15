// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00050500，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00022c34
// 地址：0x22c34
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00022c34(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar3 = *(int *)(param_1 + 0x1e0);
  if (param_2 < 0) {
    iVar1 = *(int *)(param_1 + 0x1dc);
    iVar4 = FUN_00050500(((*(int *)(param_1 + 0x1e4) - iVar3) - param_2) + param_3,iVar1);
    iVar1 = iVar1 * iVar4;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = -iVar1;
    }
    return iVar1 - iVar3;
  }
  iVar4 = *(int *)(param_1 + 0x1dc);
  iVar1 = FUN_00050500((param_2 - iVar3) + *(int *)(param_1 + 0x1e4) + param_3,iVar4);
  uVar5 = iVar4 * iVar1;
  uVar2 = uVar5 >> 0x1f;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    return iVar3 + uVar5;
  }
  return iVar3;
}
