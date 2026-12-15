// 功能：执行器任务提交链上的参数准备：取任务对象（3a3036）并 forward 函数对象后转 3a304c 提交。
// 名称：FUN_003a300a
// 地址：0x3a300a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a300a(undefined4 param_1,type *param_2)

{
  FUN_003a3036(param_1);
  std::forward<std::function<void()>&>(param_2);
  FUN_003a304c();
  return;
}
