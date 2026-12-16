// 功能：通过过程链接表转发对 google::protobuf::MessageLite::ParseFromString 的调用。
// 名称：ParseFromString
// 地址：0x34b3c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void google::protobuf::MessageLite::ParseFromString(string *param_1)

{
  ParseFromString(param_1);
  return;
}
