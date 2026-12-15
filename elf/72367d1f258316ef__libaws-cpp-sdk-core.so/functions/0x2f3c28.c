// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Utils::Array<unsigned_char>>
// 地址：0x2f3c28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>::
destroy<Aws::Utils::Array<unsigned_char>>
          (new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>> *this,Array *param_1)

{
  destroy<Aws::Utils::Array<unsigned_char>>(this,param_1);
  return;
}
