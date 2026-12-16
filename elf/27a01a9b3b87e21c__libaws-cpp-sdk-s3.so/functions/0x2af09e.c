// 功能：直接返回常量 0x7fffffffffffffff。
// 名称：max
// 地址：0x2af09e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::numeric_limits<long long>::max() */

undefined8 std::numeric_limits<long_long>::max(void)

{
  return 0x7fffffffffffffff;
}
