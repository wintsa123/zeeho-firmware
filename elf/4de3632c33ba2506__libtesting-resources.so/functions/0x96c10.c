// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<std::vector<double,std::allocator<double>>*>
// 地址：0x96c10
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<std::vector<double,std::allocator<double>>*>
               (vector *param_1,vector *param_2)

{
  __destroy<std::vector<double,std::allocator<double>>*>(param_1,param_2);
  return;
}
