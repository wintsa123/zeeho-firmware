// 功能：实现 generated_factory：处理相关业务逻辑；调用 google::protobuf::MessageFactory::generated_factory、GoogleOnceInitImpl、internal::FunctionClosure0::~FunctionClosure0，操作全局量 DAT_000c1518、DAT_00088c8d，根据条件分支处理，返回处理结果。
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
