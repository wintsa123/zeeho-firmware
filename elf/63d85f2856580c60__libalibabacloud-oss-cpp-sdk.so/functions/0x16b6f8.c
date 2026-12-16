// 功能：通过过程链接表转发对 std::deque::back 的调用。
// 名称：back
// 地址：0x16b6f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::deque<long,std::allocator<long>>::back(void)

{
  back();
  return;
}
