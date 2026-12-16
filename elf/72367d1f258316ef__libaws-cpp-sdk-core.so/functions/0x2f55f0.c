// 功能：通过过程链接表转发对 std::__allocated_ptr::__allocated_ptr 的调用。
// 名称：__allocated_ptr
// 地址：0x2f55f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::
__allocated_ptr(__allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>
                *this,allocator *param_1,_List_node *param_2)

{
  __allocated_ptr(this,param_1,param_2);
  return;
}
