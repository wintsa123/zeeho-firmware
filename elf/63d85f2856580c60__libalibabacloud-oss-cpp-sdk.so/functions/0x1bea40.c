// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c3dc8、FUN_001be4b0，返回处理结果。
// 名称：FUN_001bea40
// 地址：0x1bea40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bea40(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001c3dc8(param_2);
  uVar1 = FUN_001be4b0(param_1,uVar1);
  return uVar1;
}
