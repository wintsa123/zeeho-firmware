// 功能：实现 descriptor：处理相关业务逻辑；调用 google::protobuf::DescriptorProto_ExtensionRange::descriptor、GoogleOnceInitImpl、internal::FunctionClosure0::~FunctionClosure0，操作全局量 DAT_000c145c、PTR__FunctionClosure0_000becbc，根据条件分支处理，返回处理结果。
// 名称：descriptor
// 地址：0x74b20
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto_ExtensionRange::descriptor() */

undefined4 google::protobuf::DescriptorProto_ExtensionRange::descriptor(void)

{
  int iVar1;
  undefined **local_1c;
  code *local_18;
  undefined1 local_14;

  iVar1 = DAT_000c145c;
  (*internal::pLinuxKernelMemoryBarrier)();
  if (iVar1 != 2) {
    local_1c = &PTR__FunctionClosure0_000becbc;
    local_14 = 0;
    local_18 = protobuf_AssignDesc_google_2fprotobuf_2fdescriptor_2eproto;
    GoogleOnceInitImpl(&DAT_000c145c,(Closure *)&local_1c);
    internal::FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&local_1c);
  }
  return DAT_000c1480;
}
