// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<int,int>
// 地址：0xcc08e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<int> >::construct<int, int>(std::allocator<int>&, int*,
   int&&) */

void std::allocator_traits<std::allocator<int>>::construct<int,int>
               (allocator *param_1,int *param_2,int *param_3)

{
  int *piVar1;

  piVar1 = forward<int>((type *)param_3);
  __gnu_cxx::new_allocator<int>::construct<int,int>((new_allocator<int> *)param_1,param_2,piVar1);
  return;
}
