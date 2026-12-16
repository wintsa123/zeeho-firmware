// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000b9f0，返回处理结果。
// 名称：FUN_0000bb34
// 地址：0xbb34
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

bool FUN_0000bb34(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0000b9f0(param_1,param_2,param_3,0);
  return iVar1 != -1;
}
