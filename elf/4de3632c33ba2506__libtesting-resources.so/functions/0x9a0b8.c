// 功能：通过过程链接表转发对 std::vector::vector 的调用。
// 名称：vector
// 地址：0x9a0b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::vector(vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
         *this,uint param_1,vector *param_2,allocator *param_3)

{
  vector(this,param_1,param_2,param_3);
  return;
}
