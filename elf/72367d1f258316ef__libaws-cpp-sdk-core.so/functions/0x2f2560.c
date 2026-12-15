// 功能：通过过程链接表转发对 std::vector::clear 的调用。
// 名称：clear
// 地址：0x2f2560
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>::
clear(vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
      *this)

{
  clear(this);
  return;
}
