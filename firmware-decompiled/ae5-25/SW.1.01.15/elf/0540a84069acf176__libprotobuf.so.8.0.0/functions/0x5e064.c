// 功能：实现 Utf8SafeCEscape：处理相关业务逻辑；调用 google::protobuf::strings::Utf8SafeCEscape、operator_new__、CEscapeInternal、std::__cxx11::string::_M_construct<char_const*>、operator_delete__，读写参数对象字段，返回处理结果。
// 名称：Utf8SafeCEscape
// 地址：0x5e064
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::strings::Utf8SafeCEscape(std::__cxx11::string const&) */

strings * __thiscall google::protobuf::strings::Utf8SafeCEscape(strings *this,string *param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(int *)(param_1 + 4) * 4 + 1;
  pcVar1 = operator_new__(uVar3);
  iVar2 = CEscapeInternal(*(char **)param_1,*(int *)(param_1 + 4),pcVar1,uVar3,false,true);
  *(strings **)this = this + 8;
  std::__cxx11::string::_M_construct<char_const*>(this,pcVar1,pcVar1 + iVar2,0);
  operator_delete__(pcVar1);
  return this;
}
