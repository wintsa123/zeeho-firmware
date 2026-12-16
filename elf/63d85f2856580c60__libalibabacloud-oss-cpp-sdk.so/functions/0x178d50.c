// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00178d3a、FUN_00172472，返回处理结果。
// 名称：FUN_00178d50
// 地址：0x178d50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00178d50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_00178d3a(param_3);
  FUN_00172472(param_1,uVar1);
  return param_1;
}
