// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021e7da、FUN_0021fd0e，返回处理结果。
// 名称：FUN_0021fa8c
// 地址：0x21fa8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021fa8c(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0021e7da(param_1);
  uVar1 = FUN_0021fd0e(uVar1);
  return uVar1;
}
