// 功能：把原生 aws_array_list 转为 vector<string_view>：构造带 StlAllocator 的 vector，循环用 aws_array_list_length/get_at 取出 aws_string*，经 CrtStringToStringView 转换后 emplace_back。
// 名称：ArrayListToVector<aws_string*,Aws::Crt::basic_string_view<char,std::char_traits<char>>>
// 地址：0x3f3cc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > >
   Aws::Crt::ArrayListToVector<aws_string*, Aws::Crt::basic_string_view<char, std::char_traits<char>
   > >(aws_array_list const*, std::function<Aws::Crt::basic_string_view<char, std::char_traits<char>
   > (aws_string*)>) */

Crt * __thiscall
Aws::Crt::ArrayListToVector<aws_string*,Aws::Crt::basic_string_view<char,std::char_traits<char>>>
          (Crt *this,undefined4 param_1,aws_string *param_3)

{
  undefined1 local_1c [4];
  function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)> afStack_18 [8];
  uint local_10;
  uint local_c;

  std::
  vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
  ::vector((vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
            *)this);
  local_10 = FUN_003f37ac(param_1);
  for (local_c = 0; local_c < local_10; local_c = local_c + 1) {
    FUN_003f3888(param_1,local_1c,local_c);
    std::function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)>::operator()
              (afStack_18,param_3);
    std::
    vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
    ::emplace_back<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
              ((vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                *)this,(basic_string_view *)afStack_18);
  }
  return this;
}
