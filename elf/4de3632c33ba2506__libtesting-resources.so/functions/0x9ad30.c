// 功能：通过过程链接表转发对 testing::internal::StreamingListener::SendLn 的调用。
// 名称：SendLn
// 地址：0x9ad30
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::StreamingListener::SendLn(StreamingListener *this,string *param_1)

{
  SendLn(this,param_1);
  return;
}
