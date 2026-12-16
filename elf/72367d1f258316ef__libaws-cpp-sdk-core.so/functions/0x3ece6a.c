// 功能：allocator_traits<StlAllocator<unsigned char>> 的 max_size：返回该字节分配器允许分配的最大元素数。
// 名称：_S_max_size<Aws::Crt::StlAllocator<unsigned_char>const>
// 地址：0x3ece6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (({parm#1}.max_size)()) std::allocator_traits<Aws::Crt::StlAllocator<unsigned char>
   >::_S_max_size<Aws::Crt::StlAllocator<unsigned char> const>(Aws::Crt::StlAllocator<unsigned char>
   const&, int) */

undefined4
std::allocator_traits<Aws::Crt::StlAllocator<unsigned_char>>::
_S_max_size<Aws::Crt::StlAllocator<unsigned_char>const>(StlAllocator *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<unsigned_char>::max_size();
  return uVar1;
}
