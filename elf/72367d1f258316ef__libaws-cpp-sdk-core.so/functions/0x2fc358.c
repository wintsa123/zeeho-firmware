// 功能：通过过程链接表转发对 std::allocator_traits::_S_select 的调用。
// 名称：_S_select<Aws::Crt::StlAllocator<char>const>
// 地址：0x2fc358
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator_traits<Aws::Crt::StlAllocator<char>>::_S_select<Aws::Crt::StlAllocator<char>const>
          (allocator_traits<Aws::Crt::StlAllocator<char>> *this,StlAllocator *param_1,...)

{
  _S_select<Aws::Crt::StlAllocator<char>const>(this,param_1);
  return;
}
