// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0003cf04
// 地址：0x3cf04
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003cf04(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  iVar2 = 0;
  while( true ) {
    iVar1 = iVar3;
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = param_1[2];
    if (iVar1 == param_2) break;
    iVar3 = *(int *)(iVar1 + iVar3);
    iVar2 = iVar1;
  }
  if (iVar2 == 0) {
    *param_1 = *(int *)(param_2 + iVar3);
  }
  else {
    *(int *)(iVar2 + iVar3) = *(int *)(param_2 + iVar3);
  }
  if (param_1[1] == param_2) {
    param_1[1] = iVar2;
  }
  *(undefined4 *)(param_2 + param_1[2]) = 0;
  return 1;
}
