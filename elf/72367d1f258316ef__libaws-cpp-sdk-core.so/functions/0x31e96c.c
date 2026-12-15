// 功能：用 __cxa_guard_acquire/release 线程安全地惰性初始化全局 shared_ptr<Aws::Http::HttpClientFactory>（DAT_00688278），并注册退出析构，返回该共享指针地址
// 名称：FUN_0031e96c
// 地址：0x31e96c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined * FUN_0031e96c(void)

{
  int iVar1;
  undefined4 in_r3;

  DataMemoryBarrier(0x1b);
  if (((DAT_00688280 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00688280), iVar1 != 0)) {
    __cxa_guard_release(&DAT_00688280);
    __aeabi_atexit(&DAT_00688278,std::shared_ptr<Aws::Http::HttpClientFactory>::~shared_ptr,
                   &PTR_LOOP_00671540,&DAT_00688278,in_r3);
  }
  return &DAT_00688278;
}
