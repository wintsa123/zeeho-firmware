// 功能：调用 allocator_traits 为 HttpClientStream 分配 n 个元素：返回指针与容量。
// 名称：FUN_003f7182
// 地址：0x3f7182
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_003f7182(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_003f7294(param_2);
  *param_1 = uVar1;
  param_1[1] = param_3;
  return param_1;
}
