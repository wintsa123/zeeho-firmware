// 功能：按键（CrtString）从 JsonView 子对象读取 bool 值；键不存在或类型不符时返回 false，否则经 AsBool 转换。
// 名称：GetBool
// 地址：0x3e9780
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::GetBool(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) const */

undefined4 __thiscall Aws::Crt::JsonView::GetBool(JsonView *this,basic_string *param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)std::__cxx11::
                   basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                             ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                               *)param_1);
  uVar2 = GetBool(this,pcVar1);
  return uVar2;
}
