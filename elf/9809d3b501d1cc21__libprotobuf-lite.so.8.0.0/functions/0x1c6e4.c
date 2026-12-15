// 功能：将调用转交给 StringAppendV。
// 名称：StringAppendF
// 地址：0x1c6e4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::StringAppendF(std::__cxx11::string*, char const*, ...) */

void google::protobuf::StringAppendF(string *param_1,char *param_2,...)

{
  StringAppendV(param_1,param_2);
  return;
}
