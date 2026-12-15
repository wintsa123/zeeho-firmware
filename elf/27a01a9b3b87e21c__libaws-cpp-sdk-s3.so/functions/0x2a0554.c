// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a7844，返回处理结果。
// 名称：FUN_002a0554
// 地址：0x2a0554
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002a0554(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_002a7844(param_1);
  return *puVar1;
}
