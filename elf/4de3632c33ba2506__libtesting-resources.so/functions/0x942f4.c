// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<int>
// 地址：0x942f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<int,std::allocator<int>>::emplace_back<int>
          (vector<int,std::allocator<int>> *this,int *param_1)

{
  emplace_back<int>(this,param_1);
  return;
}
