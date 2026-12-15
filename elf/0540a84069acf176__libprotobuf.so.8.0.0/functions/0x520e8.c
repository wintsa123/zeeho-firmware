// 功能：通过过程链接表转发对 google::protobuf::StringAppendF 的调用。
// 名称：StringAppendF
// 地址：0x520e8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void google::protobuf::StringAppendF(string *param_1,char *param_2,...)

{
  StringAppendF(param_1,param_2);
  return;
}
