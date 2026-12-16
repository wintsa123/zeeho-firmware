// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000d294，返回处理结果。
// 名称：FUN_00027f8c
// 地址：0x27f8c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

bool FUN_00027f8c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0000d294(param_1,param_2,4,param_4,param_4);
  return iVar1 != 0;
}
