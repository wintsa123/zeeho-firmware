// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0003cfc2
// 地址：0x3cfc2
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_0003cfc2(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar1 = iVar1 + (int)param_1;
  }
  return iVar1;
}
