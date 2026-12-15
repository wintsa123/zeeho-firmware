// 功能：通过过程链接表转发对 std::_Vector_base::_M_allocate 的调用。
// 名称：_M_allocate
// 地址：0x9b90c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::_M_allocate(_Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
              *this,uint param_1)

{
  _M_allocate(this,param_1);
  return;
}
