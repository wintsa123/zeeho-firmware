// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<unsigned_int,unsigned_int_const&>
// 地址：0x2335c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<unsigned int> >::construct<unsigned int, unsigned int
   const&>(std::allocator<unsigned int>&, unsigned int*, unsigned int const&) */

void std::allocator_traits<std::allocator<unsigned_int>>::
     construct<unsigned_int,unsigned_int_const&>(allocator *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;

  puVar1 = forward<unsigned_int_const&>((type *)param_3);
  __gnu_cxx::new_allocator<unsigned_int>::construct<unsigned_int,unsigned_int_const&>
            ((new_allocator<unsigned_int> *)param_1,param_2,puVar1);
  return;
}
