// 功能：OTAManager：通知 FtpServiceResult。
// 名称：notifyFtpServiceResult
// 地址：0x137554
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::notifyFtpServiceResult(bool) */

void __thiscall CarbitECSDK::OTAManager::notifyFtpServiceResult(OTAManager *this,bool param_1)

{
  ecLog(1,1,"DEBUG","[OTAManager]notifyFtpServiceResult: flag=%d",param_1);
  DataMemoryBarrier(0x1b);
  this[0xae] = (OTAManager)param_1;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (this[0xae] == (OTAManager)0x0) {
    DataMemoryBarrier(0x1b);
    this[0xad] = (OTAManager)0x0;
    DataMemoryBarrier(0x1b);
  }
  return;
}
