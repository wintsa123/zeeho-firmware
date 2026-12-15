// 功能：通过过程链接表转发对 google::protobuf::internal::Mutex::AssertHeld 的调用。
// 名称：AssertHeld
// 地址：0x53194
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void google::protobuf::internal::Mutex::AssertHeld(void)

{
  AssertHeld();
  return;
}
