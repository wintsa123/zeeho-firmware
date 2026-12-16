// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a0234、FUN_00251f34，返回处理结果。
// 名称：FUN_002950cc
// 地址：0x2950cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002950cc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a0234(param_2);
  FUN_00251f34(param_1,uVar1);
  return param_1;
}
