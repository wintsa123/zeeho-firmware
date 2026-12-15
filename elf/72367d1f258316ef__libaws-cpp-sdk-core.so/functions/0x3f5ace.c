// 功能：就地重定位单个 string_view：在目标处 move 构造指针/长度对并析构源对象，返回目标。
// 名称：__relocate_object_a<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
// 地址：0x3f5ace
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   >(Aws::Crt::basic_string_view<char, std::char_traits<char> >*, Aws::Crt::basic_string_view<char,
   std::char_traits<char> >*, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > >&) */

void std::
     __relocate_object_a<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
               (basic_string_view *param_1,basic_string_view *param_2,StlAllocator *param_3)

{
  type *ptVar1;
  basic_string_view *pbVar2;

  ptVar1 = move<Aws::Crt::basic_string_view<char,std::char_traits<char>>&>(param_2);
  allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
  ::
  construct<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>>
            (param_3,param_1,(basic_string_view *)ptVar1);
  pbVar2 = __addressof<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(param_2);
  allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
  ::destroy<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(param_3,pbVar2);
  return;
}
