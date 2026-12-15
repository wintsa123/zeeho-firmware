// 功能：实现 internal_generated_pool：处理相关业务逻辑；调用 google::protobuf::DescriptorPool::internal_generated_pool、GoogleOnceInitImpl、internal::FunctionClosure0::~FunctionClosure0，操作全局量 DAT_000c135c、DAT_0005fd15，根据条件分支处理，返回处理结果。
// 名称：internal_generated_pool
// 地址：0x5fe18
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::internal_generated_pool() */

undefined4 google::protobuf::DescriptorPool::internal_generated_pool(void)

{
  int iVar1;
  undefined **ppuStack_1c;
  undefined *puStack_18;
  undefined1 uStack_14;

  iVar1 = DAT_000c135c;
  (*internal::pLinuxKernelMemoryBarrier)();
  if (iVar1 != 2) {
    puStack_18 = &DAT_0005fd15;
    uStack_14 = 0;
    ppuStack_1c = &PTR__FunctionClosure0_000becbc;
    GoogleOnceInitImpl(&DAT_000c135c,(Closure *)&ppuStack_1c);
    internal::FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&ppuStack_1c);
  }
  return DAT_000c1358;
}
