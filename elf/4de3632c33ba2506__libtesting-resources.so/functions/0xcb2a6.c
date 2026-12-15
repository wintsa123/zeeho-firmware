// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<unsigned_int,unsigned_int>
// 地址：0xcb2a6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<unsigned int> >::construct<unsigned int, unsigned
   int>(std::allocator<unsigned int>&, unsigned int*, unsigned int&&) */

void std::allocator_traits<std::allocator<unsigned_int>>::construct<unsigned_int,unsigned_int>
               (allocator *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;

  puVar1 = forward<unsigned_int>((type *)param_3);
  __gnu_cxx::new_allocator<unsigned_int>::construct<unsigned_int,unsigned_int>
            ((new_allocator<unsigned_int> *)param_1,param_2,puVar1);
  return;
}
