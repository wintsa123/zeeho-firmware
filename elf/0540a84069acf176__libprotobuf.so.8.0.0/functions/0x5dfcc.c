// 功能：实现 UnescapeCEscapeString：处理相关业务逻辑；调用 google::protobuf::UnescapeCEscapeString、operator_new__、UnescapeCEscapeSequences、std::__cxx11::string::_M_construct<char_const*>、operator_delete__，读写参数对象字段，返回处理结果。
// 名称：UnescapeCEscapeString
// 地址：0x5dfcc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnescapeCEscapeString(std::__cxx11::string const&) */

protobuf * __thiscall google::protobuf::UnescapeCEscapeString(protobuf *this,string *param_1)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = operator_new__(*(int *)(param_1 + 4) + 1);
  iVar2 = UnescapeCEscapeSequences(*(char **)param_1,pcVar1,(vector *)0x0);
  *(protobuf **)this = this + 8;
  std::__cxx11::string::_M_construct<char_const*>(this,pcVar1,pcVar1 + iVar2,0);
  operator_delete__(pcVar1);
  return this;
}
