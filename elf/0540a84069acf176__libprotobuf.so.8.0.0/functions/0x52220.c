// 功能：通过过程链接表转发对 google::protobuf::MessageOptions::SharedDtor 的调用。
// 名称：SharedDtor
// 地址：0x52220
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void google::protobuf::MessageOptions::SharedDtor(void)

{
  SharedDtor();
  return;
}
