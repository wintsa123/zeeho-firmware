// 功能：键为 CrtString 的字符串数组重载：先调用 CrtString::c_str() 取得 C 字符串键，再转发到 WithArray(char const*, vector<CrtString> const&) 主实现；主实现负责建 JSON 数组与挂接。
// 名称：WithArray
// 地址：0x3e908a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithArray(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&, std::vector<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> >,
   Aws::Crt::StlAllocator<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > > > const&) */

undefined4 __thiscall
Aws::Crt::JsonObject::WithArray(JsonObject *this,basic_string *param_1,vector *param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)std::__cxx11::
                   basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                             ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                               *)param_1);
  uVar2 = WithArray(this,pcVar1,param_2);
  return uVar2;
}
