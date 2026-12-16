// 功能：allocator_traits<StlAllocator<char>>::_S_select_on_copy：调用 StlAllocator<char> 的 select_on_container_copy_construction 返回副本。
// 名称：_S_select_on_copy
// 地址：0x400f4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__alloc_traits<Aws::Crt::StlAllocator<char>,
   char>::_S_select_on_copy(Aws::Crt::StlAllocator<char> const&) */

__alloc_traits<Aws::Crt::StlAllocator<char>,char> * __thiscall
__gnu_cxx::__alloc_traits<Aws::Crt::StlAllocator<char>,char>::_S_select_on_copy
          (__alloc_traits<Aws::Crt::StlAllocator<char>,char> *this,StlAllocator *param_1)

{
  std::allocator_traits<Aws::Crt::StlAllocator<char>>::select_on_container_copy_construction
            ((allocator_traits<Aws::Crt::StlAllocator<char>> *)this,param_1);
  return this;
}
