// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002aae40、FUN_002aae5e，返回处理结果。
// 名称：FUN_002aaa64
// 地址：0x2aaa64
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002aaa64(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002aae40(param_2,1);
  FUN_002aae5e(param_1,param_2,uVar1);
  return param_1;
}
