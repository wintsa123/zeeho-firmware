// 功能：将调用转交给 WriteRaw。
// 名称：PrintRaw
// 地址：0x94974
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Printer::PrintRaw(std::__cxx11::string const&) */

void __thiscall google::protobuf::io::Printer::PrintRaw(Printer *this,string *param_1)

{
  WriteRaw(this,*(char **)param_1,*(int *)(param_1 + 4));
  return;
}
