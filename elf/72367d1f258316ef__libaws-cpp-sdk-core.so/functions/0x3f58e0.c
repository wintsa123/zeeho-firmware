// 功能：逐元素重定位 string_view 区间：循环调用 __relocate_object_a 并返回新存储尾。
// 名称：__relocate_a_1<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
// 地址：0x3f58e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::basic_string_view<char, std::char_traits<char> >*
   std::__relocate_a_1<Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   >(Aws::Crt::basic_string_view<char, std::char_traits<char> >*, Aws::Crt::basic_string_view<char,
   std::char_traits<char> >*, Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >&) */

basic_string_view *
std::
__relocate_a_1<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
          (basic_string_view *param_1,basic_string_view *param_2,basic_string_view *param_3,
          StlAllocator *param_4)

{
  basic_string_view *pbVar1;
  basic_string_view *pbVar2;
  basic_string_view *local_1c;
  basic_string_view *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 8) {
    pbVar1 = __addressof<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(local_14);
    pbVar2 = __addressof<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(local_1c);
    __relocate_object_a<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
              (pbVar1,pbVar2,param_4);
    local_14 = local_14 + 8;
  }
  return local_14;
}
