// 功能：ProfileConnectManager：读取 Instance。
// 名称：getInstance
// 地址：0x3c514
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ProfileConnectManager::getInstance() */

undefined1 * __thiscall spbt::ProfileConnectManager::getInstance(ProfileConnectManager *this)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((((byte)getInstance()::Instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&getInstance()::Instance), iVar1 != 0)) {
    ProfileConnectManager((ProfileConnectManager *)getInstance()::Instance);
    __cxa_guard_release(&getInstance()::Instance);
    __aeabi_atexit(getInstance()::Instance,~ProfileConnectManager,&DAT_0006b7c0,
                   ~ProfileConnectManager,this,~ProfileConnectManager);
  }
  return getInstance()::Instance;
}
