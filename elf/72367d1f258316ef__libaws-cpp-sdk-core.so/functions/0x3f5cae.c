// 功能：vector 拷贝构造时选择分配器副本：select_on_container_copy_construction 返回 StlAllocator<string_view> 拷贝。
// 名称：select_on_container_copy_construction
// 地址：0x3f5cae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > >
   >::select_on_container_copy_construction(Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > const&) */

allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>> *
__thiscall
std::
allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>::
select_on_container_copy_construction
          (allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
           *this,StlAllocator *param_1)

{
  _S_select<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>const>
            (this,param_1,0);
  return this;
}
