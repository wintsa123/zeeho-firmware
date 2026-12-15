// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000282ac
// 地址：0x282ac
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_000282ac(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  while( true ) {
    iVar3 = iVar2 + param_2 * 8;
    if ((*(int *)(*(int *)(param_1 + 0x18) + iVar3 * 8) != 0) &&
       (iVar1 = (**(code **)(param_1 + 0x14))(param_3), iVar1 != 0)) break;
    iVar2 = iVar2 + 1;
    if (iVar2 == 8) {
      return -1;
    }
  }
  return iVar3;
}
