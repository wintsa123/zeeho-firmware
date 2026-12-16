// 功能：调用 FUN_005790cc 并返回其结果。
// 名称：aws_priority_queue_capacity
// 地址：0x57a58c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_priority_queue_capacity(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_005790cc(param_1 + 4);
  return uVar1;
}
