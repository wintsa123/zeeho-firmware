// 功能：功能未能确认；可见对 GoogleOnceInitImpl、FunctionClosure0 的调用。
// 名称：generated_pool
// 地址：0x5fda8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::generated_pool() */

undefined4 google::protobuf::DescriptorPool::generated_pool(void)

{
  int iVar1;
  undefined **local_1c;
  undefined *local_18;
  undefined1 local_14;

  iVar1 = DAT_000c135c;
  (*internal::pLinuxKernelMemoryBarrier)();
  if (iVar1 != 2) {
    local_18 = &DAT_0005fd15;
    local_14 = 0;
    local_1c = &PTR__FunctionClosure0_000becbc;
    GoogleOnceInitImpl(&DAT_000c135c,(Closure *)&local_1c);
    internal::FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&local_1c);
  }
  return DAT_000c1358;
}
