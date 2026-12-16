// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41581e24，根据条件分支处理，包含循环遍历。
// 名称：FUN_41581e2e
// 地址：0x41581e2e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QPersistentModelIndex *
FUN_41581e2e(QPersistentModelIndex *param_1,int param_2,QPersistentModelIndex *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QPersistentModelIndex *local_1c;

  iVar2 = param_2 - (int)param_1 >> 2;
  while (0 < iVar2) {
    iVar3 = iVar2 >> 1;
    local_1c = param_1;
    FUN_41581e24(&local_1c,iVar3);
    iVar1 = QPersistentModelIndex::operator<(local_1c,param_3);
    if (iVar1 != 0) {
      param_1 = local_1c + 4;
      iVar3 = (iVar2 - iVar3) + -1;
    }
    iVar2 = iVar3;
  }
  return param_1;
}
