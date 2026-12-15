// 功能：通过过程链接表转发对 std::vector::end 的调用。
// 名称：end
// 地址：0x96694
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall std::vector<int,std::allocator<int>>::end(vector<int,std::allocator<int>> *this)

{
  end(this);
  return;
}
