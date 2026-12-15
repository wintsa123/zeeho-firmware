// 功能：LicenseManager：写入 License。
// 名称：writeLicense
// 地址：0x12b638
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::writeLicense(std::__cxx11::string const&, std::__cxx11::string
   const&) */

bool CarbitECSDK::LicenseManager::writeLicense(string *param_1,string *param_2)

{
  int iVar1;
  FILE *__s;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)mLicenseFileMutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  __s = fopen(*(char **)param_1,"wb");
  if (__s == (FILE *)0x0) {
    ecLog(1,4,"ERROR","[LicenseManager]handleLicenseResult: failed to create file %s",
          *(undefined4 *)param_1);
  }
  else {
    fwrite(*(void **)param_2,*(size_t *)(param_2 + 4),1,__s);
    fflush(__s);
    iVar1 = fileno(__s);
    iVar1 = fsync(iVar1);
    ecLog(1,1,"DEBUG","[LicenseManager]writeLicense fsync ret =%d",iVar1);
    fclose(__s);
  }
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseFileMutex);
  return __s != (FILE *)0x0;
}
