// 功能：功能未能确认；可见对 protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto 的调用。
// 名称：default_instance
// 地址：0x7c410
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto_ExtensionRange::default_instance() */

int google::protobuf::DescriptorProto_ExtensionRange::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto((protobuf *)0x0);
    return default_instance_;
  }
  return default_instance_;
}
