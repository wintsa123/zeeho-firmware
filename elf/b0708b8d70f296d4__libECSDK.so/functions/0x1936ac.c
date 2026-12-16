// 功能：StatisticsManager：读取 Instance。
// 名称：getInstance
// 地址：0x1936ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::StatisticsManager::getInstance() */

undefined * CarbitECSDK::StatisticsManager::getInstance(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_003710a8 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_003710a8), iVar1 != 0)) {
    StatisticsManager((StatisticsManager *)&DAT_003710ac);
    __cxa_guard_release(&DAT_003710a8);
    __aeabi_atexit(&DAT_003710ac,~StatisticsManager,&DAT_0032e178);
  }
  return &DAT_003710ac;
}
