// 功能：实现 ShutdownProtobufLibrary：清理、释放相关资源或注销对象；调用 google::protobuf::ShutdownProtobufLibrary、GoogleOnceInitImpl、internal::FunctionClosure0::~FunctionClosure0、operator_delete、internal::Mutex::~Mutex，操作全局量 PTR__FunctionClosure0_00036ccc，根据条件分支处理，包含循环遍历。
// 名称：ShutdownProtobufLibrary
// 地址：0x1c2a8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ShutdownProtobufLibrary() */

void google::protobuf::ShutdownProtobufLibrary(void)

{
  int iVar1;
  Mutex *pMVar2;
  int *piVar3;
  void *pvVar4;
  uint uVar5;
  undefined **local_24;
  code *local_20;
  undefined1 local_1c;

  iVar1 = internal::shutdown_functions_init;
  (*internal::pLinuxKernelMemoryBarrier)();
  if (iVar1 != 2) {
    local_24 = &PTR__FunctionClosure0_00036ccc;
    local_1c = 0;
    local_20 = internal::InitShutdownFunctions;
    GoogleOnceInitImpl(&internal::shutdown_functions_init,(Closure *)&local_24);
    internal::FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&local_24);
  }
  if (internal::shutdown_functions != (int *)0x0) {
    pvVar4 = (void *)*internal::shutdown_functions;
    if ((void *)internal::shutdown_functions[1] != pvVar4) {
      uVar5 = 0;
      do {
        iVar1 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        (**(code **)((int)pvVar4 + iVar1))();
        pvVar4 = (void *)*internal::shutdown_functions;
      } while (uVar5 < (uint)(internal::shutdown_functions[1] - (int)pvVar4 >> 2));
    }
    piVar3 = internal::shutdown_functions;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    operator_delete(piVar3,0xc);
    pMVar2 = internal::shutdown_functions_mutex;
    internal::shutdown_functions = (int *)0x0;
    if (internal::shutdown_functions_mutex != (Mutex *)0x0) {
      internal::Mutex::~Mutex(internal::shutdown_functions_mutex);
      operator_delete(pMVar2,4);
    }
    internal::shutdown_functions_mutex = (Mutex *)0x0;
  }
  return;
}
