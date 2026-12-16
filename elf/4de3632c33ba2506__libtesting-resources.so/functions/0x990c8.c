// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<unsigned_int,unsigned_int>
// 地址：0x990c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<unsigned_int>>::construct<unsigned_int,unsigned_int>
               (allocator *param_1,uint *param_2,uint *param_3)

{
  construct<unsigned_int,unsigned_int>(param_1,param_2,param_3);
  return;
}
