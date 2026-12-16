// 功能：通过过程链接表转发对 std::_Rb_tree::_M_insert_unique 的调用。
// 名称：_M_insert_unique<int_const&>
// 地址：0x11a04
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

void std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::
     _M_insert_unique<int_const&>(int *param_1)

{
  _M_insert_unique<int_const&>(param_1);
  return;
}
