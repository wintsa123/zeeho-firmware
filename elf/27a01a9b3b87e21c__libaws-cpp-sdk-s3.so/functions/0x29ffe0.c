// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a769c、FUN_002a76b4，返回处理结果。
// 名称：FUN_0029ffe0
// 地址：0x29ffe0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029ffe0(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a769c(param_1);
  uVar1 = FUN_002a76b4(uVar1);
  return uVar1;
}
