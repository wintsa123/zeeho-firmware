// 功能：实现 GetMetadata：查询、读取或获取所需数据；调用 google::protobuf::DescriptorProto_ExtensionRange::GetMetadata、GoogleOnceInitImpl、internal::FunctionClosure0::~FunctionClosure0，操作全局量 DAT_000c145c、PTR__FunctionClosure0_000becbc，根据条件分支处理，读写参数对象字段。
// 名称：GetMetadata
// 地址：0x73474
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto_ExtensionRange::GetMetadata() const */

DescriptorProto_ExtensionRange * __thiscall
google::protobuf::DescriptorProto_ExtensionRange::GetMetadata(DescriptorProto_ExtensionRange *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined **local_24;
  code *local_20;
  undefined1 local_1c;

  iVar2 = DAT_000c145c;
  (*internal::pLinuxKernelMemoryBarrier)();
  if (iVar2 != 2) {
    local_24 = &PTR__FunctionClosure0_000becbc;
    local_1c = 0;
    local_20 = protobuf_AssignDesc_google_2fprotobuf_2fdescriptor_2eproto;
    GoogleOnceInitImpl(&DAT_000c145c,(Closure *)&local_24);
    internal::FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&local_24);
  }
  uVar1 = DAT_000c1418;
  *(undefined4 *)this = DAT_000c1480;
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
