// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00013902
// 地址：0x13902
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_00013902(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 300);
  if (iVar1 == 0) {
    if ((param_2 == 0) && (param_3 == -1)) {
      return true;
    }
    iVar1 = -3;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        return *(int *)(param_1 + 8) == param_3;
      }
      return false;
    }
    iVar1 = *(int *)(param_1 + 4);
  }
  return iVar1 == param_2;
}
