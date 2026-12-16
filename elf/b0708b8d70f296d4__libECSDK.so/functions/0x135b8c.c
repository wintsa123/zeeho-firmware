// 功能：OTAManager：清除 PackageTmpDir。
// 名称：clearPackageTmpDir
// 地址：0x135b8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::clearPackageTmpDir(char const*) */

void __thiscall CarbitECSDK::OTAManager::clearPackageTmpDir(OTAManager *this,char *param_1)

{
  DIR *__dirp;
  dirent *pdVar1;
  int iVar2;
  char *__s1;
  char acStack_1028 [4100];

  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    ecLog(1,4,"ERROR","failed to open dir=%s",param_1);
    return;
  }
  do {
    pdVar1 = readdir(__dirp);
    while( true ) {
      if (pdVar1 == (dirent *)0x0) {
        closedir(__dirp);
        return;
      }
      __s1 = pdVar1->d_name;
      iVar2 = strcmp(__s1,".");
      if (iVar2 == 0) break;
      iVar2 = strcmp(__s1,"..");
      if (iVar2 == 0) break;
      snprintf(acStack_1028,0x1000,"%s/%s",param_1,__s1);
      if (pdVar1->d_type == '\x04') {
        clearPackageTmpDir(this,acStack_1028);
      }
      remove(acStack_1028);
      pdVar1 = readdir(__dirp);
    }
  } while( true );
}
