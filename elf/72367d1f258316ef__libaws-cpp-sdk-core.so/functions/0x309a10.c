// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<Aws::Utils::Threading::ThreadTask*>
// 地址：0x309a10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>::
emplace_back<Aws::Utils::Threading::ThreadTask*>
          (vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
           *this,ThreadTask **param_1)

{
  emplace_back<Aws::Utils::Threading::ThreadTask*>(this,param_1);
  return;
}
