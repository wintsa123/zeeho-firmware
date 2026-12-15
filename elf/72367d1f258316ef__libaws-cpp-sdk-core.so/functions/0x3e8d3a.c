// 功能：向当前 JSON 对象写入字符串键值对（键 CrtString，值 CrtString）：用 ApiAllocator 创建 JSON 字符串值，再经 WithNewKeyValue 插入。
// 名称：WithString
// 地址：0x3e8d3a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithString(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&, std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) */

undefined4 __thiscall
Aws::Crt::JsonObject::WithString(JsonObject *this,basic_string *param_1,basic_string *param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)std::__cxx11::
                   basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                             ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                               *)param_1);
  uVar2 = WithString(this,pcVar1,param_2);
  return uVar2;
}
