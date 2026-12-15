// 功能：实现 searchFiles：查询、读取或获取所需数据；调用 CarbitECSDK::OTAManager::searchFiles、opendir、ecLog、readdir、snprintf，使用字符串 "ERROR"，根据条件分支处理，包含循环遍历。
// 名称：searchFiles
// 地址：0x138cb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::searchFiles(std::__cxx11::string const&) */

void __thiscall CarbitECSDK::OTAManager::searchFiles(OTAManager *this,string *param_1)

{
  DIR *__dirp;
  dirent *pdVar1;
  char acStack_1020 [4100];

  __dirp = opendir(*(char **)param_1);
  if (__dirp == (DIR *)0x0) {
    ecLog(1,4,"ERROR","failed to open dir=%s",*(undefined4 *)param_1);
    return;
  }
  while (pdVar1 = readdir(__dirp), pdVar1 != (dirent *)0x0) {
    if (pdVar1->d_type == '\b') {
      snprintf(acStack_1020,0x1000,"%s/%s",*(char **)param_1,pdVar1->d_name);
      addToFileList(this,pdVar1->d_name,acStack_1020);
    }
  }
  closedir(__dirp);
  return;
}
