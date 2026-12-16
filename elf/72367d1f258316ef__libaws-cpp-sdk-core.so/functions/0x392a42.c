// 功能：析构 SubmitToThread 捕获对象内部的 tuple<std::function<void()>> 并返回对象首地址。
// 名称：FUN_00392a42
// 地址：0x392a42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00392a42(int param_1)

{
  std::tuple<std::function<void()>>::~tuple((tuple<std::function<void()>> *)(param_1 + 4));
  return param_1;
}
