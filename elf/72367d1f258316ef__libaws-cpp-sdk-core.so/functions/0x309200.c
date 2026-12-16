// 功能：通过过程链接表转发对 std::allocator_traits::_S_select 的调用。
// 名称：_S_select<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>const>
// 地址：0x309200
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>::
_S_select<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>const>
          (allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
           *this,StlAllocator *param_1,...)

{
  _S_select<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>const>
            (this,param_1);
  return;
}
