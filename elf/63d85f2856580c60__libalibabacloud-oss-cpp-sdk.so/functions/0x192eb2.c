// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00197a98、FUN_00197aae，返回处理结果。
// 名称：FUN_00192eb2
// 地址：0x192eb2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00192eb2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00197a98(param_2);
  FUN_00197aae(param_1,uVar1);
  return param_1;
}
