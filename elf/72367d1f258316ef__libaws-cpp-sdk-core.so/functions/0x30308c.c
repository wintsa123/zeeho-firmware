// 功能：通过过程链接表转发对 std::vector::_S_max_size 的调用。
// 名称：_S_max_size
// 地址：0x30308c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_S_max_size
               (StlAllocator *param_1)

{
  _S_max_size(param_1);
  return;
}
