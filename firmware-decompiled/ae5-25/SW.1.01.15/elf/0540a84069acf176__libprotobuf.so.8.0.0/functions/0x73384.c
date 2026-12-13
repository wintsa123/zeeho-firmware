// 功能：功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。
// 名称：GetMetadata
// 地址：0x73384
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption_NamePart::GetMetadata() const */

UninterpretedOption_NamePart * __thiscall
google::protobuf::UninterpretedOption_NamePart::GetMetadata(UninterpretedOption_NamePart *this)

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
  uVar1 = DAT_000c1450;
  *(undefined4 *)this = DAT_000c1478;
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
