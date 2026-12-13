// 功能：通过过程链接表转发对 google::protobuf::FileDescriptorSet::SharedDtor 的调用。
// 名称：SharedDtor
// 地址：0x53a08
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void google::protobuf::FileDescriptorSet::SharedDtor(void)

{
  SharedDtor();
  return;
}
