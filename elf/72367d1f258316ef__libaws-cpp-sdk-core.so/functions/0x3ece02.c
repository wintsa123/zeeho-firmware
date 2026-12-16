// 功能：allocator_traits：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x3ece02
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<Aws::Crt::StlAllocator<unsigned char>
   >::max_size(Aws::Crt::StlAllocator<unsigned char> const&) */

undefined4
std::allocator_traits<Aws::Crt::StlAllocator<unsigned_char>>::max_size(StlAllocator *param_1)

{
  undefined4 uVar1;

  uVar1 = _S_max_size<Aws::Crt::StlAllocator<unsigned_char>const>(param_1,0);
  return uVar1;
}
