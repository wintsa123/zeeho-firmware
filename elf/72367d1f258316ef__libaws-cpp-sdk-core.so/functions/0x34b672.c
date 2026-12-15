// 功能：取得对象地址。
// 名称：__addressof<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>
// 地址：0x34b672
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::allocator<std::_List_node<Aws::Utils::Array<unsigned char> > >*
   std::__addressof<std::allocator<std::_List_node<Aws::Utils::Array<unsigned char> > >
   >(std::allocator<std::_List_node<Aws::Utils::Array<unsigned char> > >&) */

allocator *
std::__addressof<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>
          (allocator *param_1)

{
  return param_1;
}
