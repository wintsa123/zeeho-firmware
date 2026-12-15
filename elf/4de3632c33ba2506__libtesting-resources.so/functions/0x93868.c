// 功能：通过过程链接表转发对 std::vector::_M_fill_initialize 的调用。
// 名称：_M_fill_initialize
// 地址：0x93868
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::_M_fill_initialize
          (vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
           *this,uint param_1,vector *param_2)

{
  _M_fill_initialize(this,param_1,param_2);
  return;
}
