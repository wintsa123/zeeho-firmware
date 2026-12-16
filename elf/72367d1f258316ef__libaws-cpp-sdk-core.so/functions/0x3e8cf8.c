// 功能：向当前 JSON 对象写入字符串键值对（键 const char*，值 CrtString）：用 ApiAllocator 创建 JSON 字符串值，再经 WithNewKeyValue 插入。
// 名称：WithString
// 地址：0x3e8cf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithString(char const*, std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const&) */

undefined4 __thiscall
Aws::Crt::JsonObject::WithString(JsonObject *this,char *param_1,basic_string *param_2)

{
  undefined4 uVar1;
  aws_json_value *paVar2;
  undefined4 local_18;
  undefined4 uStack_14;

  uVar1 = ApiAllocator();
  ByteCursorFromString((Crt *)&local_18,param_2);
  paVar2 = (aws_json_value *)aws_json_value_new_string(uVar1,local_18,uStack_14);
  uVar1 = WithNewKeyValue(this,param_1,paVar2);
  return uVar1;
}
