// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<int,int>
// 地址：0x97844
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<int>>::construct<int,int>
               (allocator *param_1,int *param_2,int *param_3)

{
  construct<int,int>(param_1,param_2,param_3);
  return;
}
