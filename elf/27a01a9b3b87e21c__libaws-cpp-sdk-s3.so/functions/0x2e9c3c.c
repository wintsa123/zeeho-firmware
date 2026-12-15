// 功能：实现 max：处理相关业务逻辑；返回处理结果。
// 名称：max
// 地址：0x2e9c3c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration_values<long long>::max() */

undefined8 std::chrono::duration_values<long_long>::max(void)

{
  undefined8 uVar1;

  uVar1 = numeric_limits<long_long>::max();
  return uVar1;
}
