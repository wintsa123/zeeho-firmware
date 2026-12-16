// 功能：实现 InitLogSilencerCount：检查条件或比较数据并返回判断结果；调用 google::protobuf::internal::InitLogSilencerCount、operator_new、Mutex::Mutex、GoogleOnceInitImpl、FunctionClosure0::~FunctionClosure0，操作全局量 DAT_000373c8、PTR__FunctionClosure0_00036ccc，根据条件分支处理，读写参数对象字段。
// 名称：InitLogSilencerCount
// 地址：0x1c418
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::InitLogSilencerCount() */

void google::protobuf::internal::InitLogSilencerCount(void)

{
  int iVar1;
  vector<void(*)(),std::allocator<void(*)()>> *pvVar2;
  Mutex *pMVar3;
  undefined4 *puVar4;
  code *apcStack_24 [2];
  undefined **ppuStack_1c;
  code *pcStack_18;
  undefined1 uStack_14;

  pMVar3 = operator_new(4);
  Mutex::Mutex(pMVar3);
  iVar1 = shutdown_functions_init;
  apcStack_24[0] = DeleteLogSilencerCount;
  DAT_000373c8 = pMVar3;
  (*pLinuxKernelMemoryBarrier)();
  if (iVar1 != 2) {
    ppuStack_1c = &PTR__FunctionClosure0_00036ccc;
    uStack_14 = 0;
    pcStack_18 = InitShutdownFunctions;
    GoogleOnceInitImpl(&shutdown_functions_init,(Closure *)&ppuStack_1c);
    FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&ppuStack_1c);
  }
  pMVar3 = shutdown_functions_mutex;
  Mutex::Lock(shutdown_functions_mutex);
  pvVar2 = shutdown_functions;
  puVar4 = *(undefined4 **)(shutdown_functions + 4);
  if (puVar4 == *(undefined4 **)(shutdown_functions + 8)) {
    std::vector<void(*)(),std::allocator<void(*)()>>::_M_realloc_insert<void(*const&)()>
              (shutdown_functions,puVar4,apcStack_24);
    Mutex::Unlock(pMVar3);
    return;
  }
  *puVar4 = apcStack_24[0];
  *(undefined4 **)(pvVar2 + 4) = puVar4 + 1;
  Mutex::Unlock(pMVar3);
  return;
}
