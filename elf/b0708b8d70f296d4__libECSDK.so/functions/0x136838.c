// 功能：OTAManager：判断是否为 OTADownloading。
// 名称：isOTADownloading
// 地址：0x136838
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001368a0) */
/* WARNING: Removing unreachable block (ram,0x001368c0) */
/* WARNING: Removing unreachable block (ram,0x001368c2) */
/* WARNING: Removing unreachable block (ram,0x001368c6) */
/* WARNING: Removing unreachable block (ram,0x001368c8) */
/* CarbitECSDK::OTAManager::isOTADownloading() */

bool __thiscall CarbitECSDK::OTAManager::isOTADownloading(OTAManager *this)

{
  OTAManager OVar1;
  int iVar2;
  OTAManager *pOVar3;
  OTAManager *pOVar4;

  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1ac));
  if (iVar2 == 0) {
    DataMemoryBarrier(0x1b);
    OVar1 = this[0xb1];
    DataMemoryBarrier(0x1b);
    pOVar3 = *(OTAManager **)(this + 0x1a0);
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1ac));
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x204));
    if (iVar2 == 0) {
      pOVar4 = *(OTAManager **)(this + 0x1f8);
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x204));
      return pOVar4 != this + 0x1f8 || (pOVar3 != this + 0x1a0 || OVar1 != (OTAManager)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar2);
}
