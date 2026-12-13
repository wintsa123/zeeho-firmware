// 功能：通过过程链接表转发对 google::protobuf::ServiceOptions::SharedDtor 的调用。
// 名称：SharedDtor
// 地址：0x53dec
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void google::protobuf::ServiceOptions::SharedDtor(void)

{
  SharedDtor();
  return;
}
