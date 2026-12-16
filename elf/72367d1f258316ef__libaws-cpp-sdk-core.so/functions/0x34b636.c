// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x34b636
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::_List_node<Aws::Utils::Array<unsigned char> > >
   >::deallocate(std::allocator<std::_List_node<Aws::Utils::Array<unsigned char> > >&,
   std::_List_node<Aws::Utils::Array<unsigned char> >*, unsigned int) */

void std::allocator_traits<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::
     deallocate(allocator *param_1,_List_node *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>::deallocate
            ((_List_node *)param_1,(uint)param_2);
  return;
}
