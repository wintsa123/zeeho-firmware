// 功能：通过过程链接表转发对 google::protobuf::MessageLite::SerializeToString 的调用。
// 名称：SerializeToString
// 地址：0x525f8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall google::protobuf::MessageLite::SerializeToString(MessageLite *this,string *param_1)

{
  SerializeToString(this,param_1);
  return;
}
