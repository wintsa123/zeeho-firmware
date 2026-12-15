// 功能：ECSingleton：读取 Instance。
// 名称：getInstance
// 地址：0x4a9c8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance() */

undefined1 * ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance(void)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;

  DataMemoryBarrier(0x1b);
  uVar3 = (byte)getInstance()::instance & 1;
  if ((((byte)getInstance()::instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&getInstance()::instance), iVar1 != 0)) {
    getInstance()::instance._0_4_ = &PTR_start_000a1e10;
    getInstance()::instance._4_4_ = 0x32;
    getInstance()::instance._8_4_ = uVar3;
    getInstance()::instance._12_4_ = uVar3;
    getInstance()::instance._16_4_ = uVar3;
    getInstance()::instance._20_4_ = uVar3;
    getInstance()::instance._24_4_ = uVar3;
    getInstance()::instance._28_4_ = uVar3;
    std::condition_variable::condition_variable
              ((condition_variable *)(getInstance()::instance + 0x20));
    getInstance()::instance._92_4_ = 8;
    getInstance()::instance[0x54] = (undefined1)uVar3;
    getInstance()::instance._80_4_ = uVar3;
    getInstance()::instance._88_4_ = uVar3;
    getInstance()::instance._96_4_ = uVar3;
    getInstance()::instance._100_4_ = uVar3;
    getInstance()::instance._104_4_ = uVar3;
    getInstance()::instance._108_4_ = uVar3;
    getInstance()::instance._112_4_ = uVar3;
    getInstance()::instance._116_4_ = uVar3;
    getInstance()::instance._120_4_ = uVar3;
    getInstance()::instance._124_4_ = uVar3;
    pvVar2 = operator_new(0x20);
    uVar3 = getInstance()::instance._92_4_ - 1 >> 1;
    pvVar4 = (void *)((int)pvVar2 + uVar3 * 4);
    getInstance()::instance._88_4_ = pvVar2;
    getInstance()::instance._96_4_ = operator_new(0x200);
    getInstance()::instance._104_4_ = getInstance()::instance._96_4_ + 0x200;
    getInstance()::instance._128_4_ = 3;
    getInstance()::instance._132_4_ = 1;
    getInstance()::instance._100_4_ = getInstance()::instance._96_4_;
    getInstance()::instance._108_4_ = pvVar4;
    getInstance()::instance._112_4_ = getInstance()::instance._96_4_;
    getInstance()::instance._116_4_ = getInstance()::instance._96_4_;
    getInstance()::instance._120_4_ = getInstance()::instance._104_4_;
    getInstance()::instance._124_4_ = pvVar4;
    *(undefined4 *)((int)pvVar2 + uVar3 * 4) = getInstance()::instance._96_4_;
    __cxa_guard_release(&getInstance()::instance);
    __aeabi_atexit(getInstance()::instance,
                   ECSDKFrameWork::CallBackEventManager::~CallBackEventManager,&DAT_000a3e68);
    return getInstance()::instance;
  }
  return getInstance()::instance;
}
