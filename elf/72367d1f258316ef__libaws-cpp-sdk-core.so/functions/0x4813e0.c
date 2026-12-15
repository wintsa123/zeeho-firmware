// 功能：设置是否启用 s2n 堆栈跟踪记录的全局开关
// 名称：s2n_stack_traces_enabled_set
// 地址：0x4813e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_stack_traces_enabled_set(undefined1 param_1)

{
  DAT_0068972c = param_1;
  return 0;
}
