// 功能：功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。
// 名称：generated_factory
// 地址：0x88c20
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageFactory::generated_factory() */

undefined4 google::protobuf::MessageFactory::generated_factory(void)

{
  int iVar1;
  undefined **local_1c;
  undefined *local_18;
  undefined1 local_14;

  iVar1 = DAT_000c1518;
  (*internal::pLinuxKernelMemoryBarrier)();
  if (iVar1 != 2) {
    local_18 = &DAT_00088c8d;
    local_14 = 0;
    local_1c = &PTR__FunctionClosure0_000becbc;
    GoogleOnceInitImpl(&DAT_000c1518,(Closure *)&local_1c);
    internal::FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&local_1c);
  }
  return DAT_000c151c;
}
