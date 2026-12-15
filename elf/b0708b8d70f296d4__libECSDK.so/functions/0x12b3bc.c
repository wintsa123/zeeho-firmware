// 功能：实现 haveLicense：处理相关业务逻辑；调用 block、CarbitECSDK::LicenseManager::haveLicense、pthread_mutex_lock、std::__throw_system_error、access，根据条件分支处理，返回处理结果。
// 名称：haveLicense
// 地址：0x12b3bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012b3ee) */
/* CarbitECSDK::LicenseManager::haveLicense(std::__cxx11::string const&) */

bool CarbitECSDK::LicenseManager::haveLicense(string *param_1)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)mLicenseFileMutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = access(*(char **)param_1,0);
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseFileMutex);
  return iVar1 == 0;
}
