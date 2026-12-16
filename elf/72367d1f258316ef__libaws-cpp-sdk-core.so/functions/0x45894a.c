// 功能：递减事件循环组引用计数，归零后销毁所有事件循环
// 名称：aws_event_loop_group_release
// 地址：0x45894a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_event_loop_group_release(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_release(param_1 + 0x18);
  }
  return;
}
