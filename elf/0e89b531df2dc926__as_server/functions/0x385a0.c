// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000381f8，根据条件分支处理。
// 名称：FUN_000385a0
// 地址：0x385a0
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000385a0(undefined4 *param_1)

{
  int iVar1;

  iVar1 = param_1[0xb];
  if (iVar1 < 0) {
    return;
  }
  param_1[0xb] = iVar1 + -1;
  if ((iVar1 != 0) || (iVar1 = param_1[0xc], iVar1 == -1)) {
    return;
  }
  if (iVar1 != 0) {
    FUN_000381f8(param_1,*param_1,iVar1,param_1[8]);
  }
  param_1[0xc] = 0xffffffff;
  return;
}
