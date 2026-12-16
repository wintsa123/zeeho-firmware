// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<std::pair<char,char>>
// 地址：0x160570
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::pair<char,char>>>::destroy<std::pair<char,char>>
               (allocator *param_1,pair *param_2)

{
  destroy<std::pair<char,char>>(param_1,param_2);
  return;
}
