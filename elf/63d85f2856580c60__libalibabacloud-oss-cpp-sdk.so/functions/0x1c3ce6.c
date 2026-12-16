// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，返回处理结果。
// 名称：FUN_001c3ce6
// 地址：0x1c3ce6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c3ce6(undefined4 param_1)

{
  uint in_fpscr;
  undefined8 uVar1;

  uVar1 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  return (int)uVar1;
}
