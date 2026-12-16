// 功能：SecureRandomBytes 全局单例惰性初始化：检查 guard DAT_00688f00，首次进入时释放 guard 并为 DAT_00688ef8 的 shared_ptr<SecureRandomBytes> 注册 atexit 析构，返回其引用。
// 名称：FUN_0035448c
// 地址：0x35448c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined * FUN_0035448c(void)

{
  int iVar1;
  undefined4 in_r3;

  DataMemoryBarrier(0x1b);
  if (((DAT_00688f00 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00688f00), iVar1 != 0)) {
    __cxa_guard_release(&DAT_00688f00);
    __aeabi_atexit(&DAT_00688ef8,std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes>::~shared_ptr
                   ,&PTR_LOOP_00671540,&DAT_00688ef8,in_r3);
  }
  return &DAT_00688ef8;
}
