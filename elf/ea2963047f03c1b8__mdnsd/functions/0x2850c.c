// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028334，根据条件分支处理，返回处理结果。
// 名称：FUN_0002850c
// 地址：0x2850c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002850c(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 0) {
    FUN_00028334();
  }
  return 1;
}
