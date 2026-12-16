// 功能：把 string_view 区间异常安全搬到未初始化存储：以 move_if_noexcept 迭代器逐个构造并返回目标尾。
// 名称：__uninitialized_move_if_noexcept_a<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
// 地址：0x3f4b96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003f4bba */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::basic_string_view<char, std::char_traits<char> >*
   std::__uninitialized_move_if_noexcept_a<Aws::Crt::basic_string_view<char, std::char_traits<char>
   >*, Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   >(Aws::Crt::basic_string_view<char, std::char_traits<char> >*, Aws::Crt::basic_string_view<char,
   std::char_traits<char> >*, Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >&) */

basic_string_view *
std::
__uninitialized_move_if_noexcept_a<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
          (basic_string_view *param_1,basic_string_view *param_2,basic_string_view *param_3,
          StlAllocator *param_4)

{
  undefined4 uVar1;
  basic_string_view *pbVar2;

  __make_move_if_noexcept_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>>
                    (param_2);
  pbVar2 = __uninitialized_copy_a<std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>,Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                     (uVar1,uVar1,param_3,param_4);
  return pbVar2;
}
