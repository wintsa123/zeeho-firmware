// 功能：OTAManager：判断是否为 OTAChecking。
// 名称：isOTAChecking
// 地址：0x1367c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00136806) */
/* WARNING: Removing unreachable block (ram,0x0013681e) */
/* WARNING: Removing unreachable block (ram,0x00136820) */
/* WARNING: Removing unreachable block (ram,0x00136822) */
/* WARNING: Removing unreachable block (ram,0x00136824) */
/* WARNING: Removing unreachable block (ram,0x00136826) */
/* CarbitECSDK::OTAManager::isOTAChecking() */

bool __thiscall CarbitECSDK::OTAManager::isOTAChecking(OTAManager *this)

{
  OTAManager OVar1;
  int iVar2;
  OTAManager *pOVar3;

  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xfc));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  DataMemoryBarrier(0x1b);
  OVar1 = this[0xb0];
  DataMemoryBarrier(0x1b);
  pOVar3 = *(OTAManager **)(this + 0xf0);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xfc));
  return OVar1 != (OTAManager)0x0 || pOVar3 != this + 0xf0;
}
