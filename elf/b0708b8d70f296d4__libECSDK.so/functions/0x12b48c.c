// 功能：LicenseManager：读取 LicenseContent。
// 名称：getLicenseContent
// 地址：0x12b48c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::getLicenseContent(std::__cxx11::string const&,
   std::__cxx11::string&) */

undefined4 CarbitECSDK::LicenseManager::getLicenseContent(string *param_1,string *param_2)

{
  int iVar1;
  FILE *__stream;
  size_t __nmemb;
  void *__ptr;
  string *__dest;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  string *local_38;
  size_t local_34;
  undefined4 local_30 [5];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)mLicenseFileMutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  __stream = fopen(*(char **)param_1,"rb");
  if (__stream == (FILE *)0x0) {
    piVar2 = __errno_location();
    uVar4 = *(undefined4 *)param_1;
    pcVar3 = strerror(*piVar2);
    ecLog(1,4,"ERROR","[LicenseManager]verifyLicense: open license file failed, file name: %s, %s",
          uVar4,pcVar3);
  }
  else {
    fseek(__stream,0,0);
    fseek(__stream,0,2);
    __nmemb = ftell(__stream);
    if ((int)__nmemb < 1) {
      ecLog(1,4,"ERROR","[LicenseManager]verifyLicense: file len:%d is zero ",__nmemb);
    }
    else {
      __ptr = calloc(__nmemb,1);
      if (__ptr != (void *)0x0) {
        fseek(__stream,0,0);
        fread(__ptr,__nmemb,1,__stream);
        fclose(__stream);
        local_38 = (string *)local_30;
        FUN_0012b050(&local_38,__ptr,(int)__ptr + __nmemb);
        __dest = *(string **)param_2;
        if (local_38 == (string *)local_30) {
          if (local_34 != 0) {
            if (local_34 == 1) {
              *__dest = local_30[0]._0_1_;
              __dest = *(string **)param_2;
            }
            else {
              memcpy(__dest,(string *)local_30,local_34);
              __dest = *(string **)param_2;
            }
          }
          *(size_t *)(param_2 + 4) = local_34;
          __dest[local_34] = (string)0x0;
        }
        else {
          *(string **)param_2 = local_38;
          *(size_t *)(param_2 + 4) = local_34;
          if (__dest == param_2 + 8) {
            *(undefined4 *)(param_2 + 8) = local_30[0];
          }
          else {
            uVar4 = *(undefined4 *)(param_2 + 8);
            *(undefined4 *)(param_2 + 8) = local_30[0];
            if (__dest != (string *)0x0) {
              local_38 = __dest;
              local_30[0] = uVar4;
              goto LAB_0012b544;
            }
          }
          local_38 = (string *)local_30;
        }
LAB_0012b544:
        local_34 = 0;
        *local_38 = (string)0x0;
        if (local_38 != (string *)local_30) {
          operator_delete(local_38);
        }
        uVar4 = 1;
        free(__ptr);
        goto LAB_0012b55c;
      }
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      ecLog(1,4,"ERROR","[LicenseManager]verifyLicense: failed to malloc licenseBuff, %s",pcVar3);
    }
    if (__stream != (FILE *)0x0) {
      fclose(__stream);
    }
  }
  uVar4 = 0;
LAB_0012b55c:
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseFileMutex);
  return uVar4;
}
