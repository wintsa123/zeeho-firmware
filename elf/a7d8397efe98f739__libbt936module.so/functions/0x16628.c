// 功能：通过过程链接表转发对 std::vector::vector 的调用。
// 名称：vector
// 地址：0x16628
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<_Pair_List,std::allocator<_Pair_List>>::vector
          (vector<_Pair_List,std::allocator<_Pair_List>> *this,vector *param_1)

{
  vector(this,param_1);
  return;
}
