// 功能：把捕获的 tuple 转交 3a2af6 解包执行其中的 std::function<void()>。
// 名称：FUN_003a1af6
// 地址：0x3a1af6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a1af6(undefined4 param_1)

{
  undefined1 auStack_18 [12];

  std::forward_as_tuple<>();
  FUN_003a2af6(param_1,auStack_18);
  return;
}
