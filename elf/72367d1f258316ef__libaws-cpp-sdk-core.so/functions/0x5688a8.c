// 功能：调用 aws_mem_acquire 并返回其结果。
// 名称：FUN_005688a8
// 地址：0x5688a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005688a8(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = aws_mem_acquire(DAT_00692a68,param_1);
  return uVar1;
}
