// 功能：先以 BX PC 切至 ARM，经 GOT 槽 0xa11b4 转发到 google::protobuf::compiler::protobuf_AddDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto，本件的实现位于 0x3ee28，实际绑定由动态链接器决定。
// 名称：protobuf_AddDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto
// 地址：0x34770
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void google::protobuf::compiler::protobuf_AddDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto
               (void)

{
  protobuf_AddDesc_google_2fprotobuf_2fcompiler_2fplugin_2eproto();
  return;
}
