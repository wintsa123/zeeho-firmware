// 功能：内部函数：作为内部辅助例程执行数据处理；调用 google::protobuf::FieldDescriptor::DebugString_abi_cxx11_、std::__cxx11::string::find、std::__cxx11::string::_M_construct<char_const*>、google::protobuf::io::Printer::Print、operator_delete，使用字符串 "// $def$ "，根据条件分支处理。
// 名称：FUN_0004a680
// 地址：0x4a680
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_0004a680(char *param_1)

{
  uint uVar1;
  undefined1 *local_48;
  uint local_44;
  undefined1 auStack_40 [16];
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  google::protobuf::FieldDescriptor::DebugString_abi_cxx11_();
  uVar1 = std::__cxx11::string::find((char)&local_48,10);
  if (local_44 < uVar1) {
    uVar1 = local_44;
  }
  local_30[0] = auStack_28;
  std::__cxx11::string::_M_construct<char_const*>(local_30,local_48,local_48 + uVar1,0);
  google::protobuf::io::Printer::Print(param_1,"// $def$\n",(string *)0x75484);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  return;
}
