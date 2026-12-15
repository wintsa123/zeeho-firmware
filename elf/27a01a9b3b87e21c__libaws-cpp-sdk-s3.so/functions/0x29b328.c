// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a585a、FUN_00287204，返回处理结果。
// 名称：FUN_0029b328
// 地址：0x29b328
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029b328(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a585a(param_2);
  FUN_00287204(param_1,uVar1);
  return param_1;
}
