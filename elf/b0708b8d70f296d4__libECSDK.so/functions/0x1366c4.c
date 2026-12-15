// 功能：OTAManager：停止 OTAThreads。
// 名称：stopOTAThreads
// 地址：0x1366c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::stopOTAThreads() */

void __thiscall CarbitECSDK::OTAManager::stopOTAThreads(OTAManager *this)

{
  ecLog(1,2,"INFO","[OTAManager]stopOTAThreads: begin");
  DataMemoryBarrier(0x1b);
  this[0xac] = (OTAManager)0x0;
  DataMemoryBarrier(0x1b);
  stopOTAThread(this,(condition_variable *)(this + 0x118),(thread **)(this + 0xbc));
  stopOTAThread(this,(condition_variable *)(this + 0x170),(thread **)(this + 0xc0));
  stopOTAThread(this,(condition_variable *)(this + 0x220),(thread **)(this + 200));
  stopOTAThread(this,(condition_variable *)(this + 0x1c8),(thread **)(this + 0xc4));
  ecLog(1,2,"INFO","[OTAManager]stopOTAThreads: end");
  return;
}
