// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a6766、FUN_002a677e，返回处理结果。
// 名称：FUN_0029cc50
// 地址：0x29cc50
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029cc50(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a6766(param_1);
  uVar1 = FUN_002a677e(uVar1);
  return uVar1;
}
