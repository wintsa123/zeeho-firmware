// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415bef4c，根据条件分支处理，返回处理结果。
// 名称：FUN_415bf0a8
// 地址：0x415bf0a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415bf0a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_415bef4c(param_2,param_3,param_3,param_4,param_4);
  if (0x3e < iVar1 - 0xa1U) {
    iVar1 = 0;
  }
  return iVar1;
}
