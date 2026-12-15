// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0029a164、FUN_002aa280，返回处理结果。
// 名称：FUN_002aa134
// 地址：0x2aa134
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002aa134(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_0029a164(param_4);
  FUN_002aa280(param_1,uVar1,param_3);
  return param_1;
}
