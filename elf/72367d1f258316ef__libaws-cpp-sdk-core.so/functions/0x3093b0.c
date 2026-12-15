// 功能：通过过程链接表转发对 std::back_inserter 的调用。
// 名称：back_inserter<std::vector<unsigned_char,std::allocator<unsigned_char>>>
// 地址：0x3093b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::back_inserter<std::vector<unsigned_char,std::allocator<unsigned_char>>>(vector *param_1)

{
  back_inserter<std::vector<unsigned_char,std::allocator<unsigned_char>>>(param_1);
  return;
}
