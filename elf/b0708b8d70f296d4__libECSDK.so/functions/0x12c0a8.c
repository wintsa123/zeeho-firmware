// 功能：实现 reportLicenseAuthFail：处理相关业务逻辑；调用 CarbitECSDK::LicenseManager::reportLicenseAuthFail、ecLog、operator_new、memset、std::__cxx11::string::_M_assign，使用字符串 "DEBUG"，并访问全局量 DAT_00318038，根据条件分支处理。
// 名称：reportLicenseAuthFail
// 地址：0x12c0a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::reportLicenseAuthFail(int, std::__cxx11::string const&) */

void __thiscall
CarbitECSDK::LicenseManager::reportLicenseAuthFail(LicenseManager *this,int param_1,string *param_2)

{
  int *__s;
  int iVar1;
  int iVar2;
  int local_20;
  int *local_1c;

  ecLog(1,1,"DEBUG","[LicenseManager]reportLicenseAuthFail: channel = %d, errCode=%d, errMsg=%s",
        *(undefined4 *)(this + 0xc0),param_1,*(undefined4 *)param_2);
  __s = operator_new(0x20);
  memset(__s,0,0x20);
  iVar1 = *(int *)(this + 0xc0);
  __s[1] = (int)(__s + 3);
  *__s = param_1;
  __s[7] = iVar1;
  *(undefined1 *)(__s + 3) = 0;
  std::__cxx11::string::_M_assign((string *)(__s + 1),param_2);
  iVar2 = *(int *)(this + 200);
  local_20 = 0;
  iVar1 = *(int *)(this + 0x28);
  local_1c = operator_new(0x10);
  local_1c[1] = (int)__s;
  local_1c[2] = iVar1;
  local_1c[3] = iVar2;
  *local_1c = (int)&DAT_00318038;
  std::thread::_M_start_thread((thread *)&local_20,&local_1c,pthread_create);
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  std::thread::detach((thread *)&local_20);
  if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  return;
}
