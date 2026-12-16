// 功能：实现 CEscape：处理相关业务逻辑；调用 google::protobuf::CEscape、operator_new__、CEscapeInternal、std::__cxx11::string::_M_construct<char_const*>、operator_delete__，读写参数对象字段，返回处理结果。
// 名称：CEscape
// 地址：0x5e010
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::CEscape(std::__cxx11::string const&) */

protobuf * __thiscall google::protobuf::CEscape(protobuf *this,string *param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(int *)(param_1 + 4) * 4 + 1;
  pcVar1 = operator_new__(uVar3);
  iVar2 = CEscapeInternal(*(char **)param_1,*(int *)(param_1 + 4),pcVar1,uVar3,false,false);
  *(protobuf **)this = this + 8;
  std::__cxx11::string::_M_construct<char_const*>(this,pcVar1,pcVar1 + iVar2,0);
  operator_delete__(pcVar1);
  return this;
}
