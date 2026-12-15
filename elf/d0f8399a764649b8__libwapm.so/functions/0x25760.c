// 功能：通过过程链接表转发对 std::vector::_M_fill_assign 的调用。
// 名称：_M_fill_assign
// 地址：0x25760
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<int,std::allocator<int>>::_M_fill_assign
          (vector<int,std::allocator<int>> *this,uint param_1,int *param_2)

{
  _M_fill_assign(this,param_1,param_2);
  return;
}
