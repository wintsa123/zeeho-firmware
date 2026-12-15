// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00179404、FUN_0017200c，返回处理结果。
// 名称：FUN_0017941a
// 地址：0x17941a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017941a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_00179404(param_3);
  FUN_0017200c(param_1,uVar1);
  return param_1;
}
