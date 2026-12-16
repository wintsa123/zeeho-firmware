// 功能：SecureRandomFactory 全局单例惰性初始化：检查 guard DAT_00688ef4，首次进入时释放 guard 并为 DAT_00688eec 的 shared_ptr<SecureRandomFactory> 注册 atexit 析构，返回其引用。
// 名称：FUN_00354404
// 地址：0x354404
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined * FUN_00354404(void)

{
  int iVar1;
  undefined4 in_r3;

  DataMemoryBarrier(0x1b);
  if (((DAT_00688ef4 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00688ef4), iVar1 != 0)) {
    __cxa_guard_release(&DAT_00688ef4);
    __aeabi_atexit(&DAT_00688eec,
                   std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>::~shared_ptr,
                   &PTR_LOOP_00671540,&DAT_00688eec,in_r3);
  }
  return &DAT_00688eec;
}
