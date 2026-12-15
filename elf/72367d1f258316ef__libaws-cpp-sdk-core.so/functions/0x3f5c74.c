// 功能：Crt：比较两个值是否相等。
// 名称：operator==
// 地址：0x3f5c74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool Aws::Crt::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::basic_string_view<char, std::char_traits<char>
   > const&, Aws::Crt::basic_string_view<char, std::char_traits<char> > const&) */

bool Aws::Crt::operator==(basic_string_view *param_1,basic_string_view *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = basic_string_view<char,std::char_traits<char>>::size
                    ((basic_string_view<char,std::char_traits<char>> *)param_1);
  iVar2 = basic_string_view<char,std::char_traits<char>>::size
                    ((basic_string_view<char,std::char_traits<char>> *)param_2);
  if ((iVar1 == iVar2) &&
     (iVar1 = basic_string_view<char,std::char_traits<char>>::compare
                        ((basic_string_view<char,std::char_traits<char>> *)param_1,param_2),
     iVar1 == 0)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}
