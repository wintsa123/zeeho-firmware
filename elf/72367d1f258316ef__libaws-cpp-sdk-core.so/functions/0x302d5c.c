// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Utils::Array<unsigned_char>,Aws::Utils::Array<unsigned_char>const&>
// 地址：0x302d5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::
     construct<Aws::Utils::Array<unsigned_char>,Aws::Utils::Array<unsigned_char>const&>
               (allocator *param_1,Array *param_2,Array *param_3)

{
  construct<Aws::Utils::Array<unsigned_char>,Aws::Utils::Array<unsigned_char>const&>
            (param_1,param_2,param_3);
  return;
}
