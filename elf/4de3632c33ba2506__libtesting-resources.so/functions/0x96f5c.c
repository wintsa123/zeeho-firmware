// 功能：通过过程链接表转发对 std::vector::size 的调用。
// 名称：size
// 地址：0x96f5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::size(vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
       *this)

{
  size(this);
  return;
}
