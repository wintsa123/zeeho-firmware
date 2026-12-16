// 功能：WifiManager：关闭 WifiService。
// 名称：closeWifiService
// 地址：0x1450e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::WifiManager::closeWifiService() */

void __thiscall CarbitECSDK::WifiManager::closeWifiService(WifiManager *this)

{
  int *piVar1;

  if (this[0x24] == (WifiManager)0x0) {
    ecLog(1,2,"INFO","[WifiService]closeWifiService: wifi service is not running");
    return;
  }
  DataMemoryBarrier(0x1b);
  this[8] = (WifiManager)0x1;
  DataMemoryBarrier(0x1b);
  shutDownSocket(this,(int *)this);
  shutDownSocket(this,(int *)(this + 4));
  mDNSInterface_StopService();
  if (*(thread **)(this + 0x28) != (thread *)0x0) {
    std::thread::join(*(thread **)(this + 0x28));
    piVar1 = *(int **)(this + 0x28);
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      operator_delete(piVar1);
    }
    *(undefined4 *)(this + 0x28) = 0;
  }
  this[0x24] = (WifiManager)0x0;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  return;
}
