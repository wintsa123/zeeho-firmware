// 功能：调用 FUN_00457ee8 并返回其结果。
// 名称：aws_event_loop_group_get_loop_count
// 地址：0x45896a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_loop_group_get_loop_count(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00457ee8(param_1 + 4);
  return uVar1;
}
