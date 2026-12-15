// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cdf12、FUN_001cdf28，返回处理结果。
// 名称：FUN_001cd586
// 地址：0x1cd586
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cd586(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *param_1;
  uVar1 = FUN_001cdf12(param_2);
  uVar1 = FUN_001cdf28(uVar2,uVar1);
  return uVar1;
}
