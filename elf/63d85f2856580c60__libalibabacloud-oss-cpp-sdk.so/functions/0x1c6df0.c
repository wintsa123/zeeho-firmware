// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c923e、FUN_001c925c，返回处理结果。
// 名称：FUN_001c6df0
// 地址：0x1c6df0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c6df0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_c [4];

  FUN_001c923e(auStack_c,param_1);
  uVar1 = FUN_001c925c(param_1,param_2,auStack_c);
  return uVar1;
}
