// 功能：用 ApiAllocator 将 bool 值封装为 JSON 数值节点（WithBool 重载，键为 CrtString），再调用 WithNewKeyValue 写入当前对象。
// 名称：WithBool
// 地址：0x3e8dd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithBool(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&, bool) */

undefined4 __thiscall
Aws::Crt::JsonObject::WithBool(JsonObject *this,basic_string *param_1,bool param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)std::__cxx11::
                   basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                             ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                               *)param_1);
  uVar2 = WithBool(this,pcVar1,param_2);
  return uVar2;
}
