// 功能：OTAManager：写入 File。
// 名称：writeFile
// 地址：0x13721c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::writeFile(char const*, std::__cxx11::string const&) */

undefined4 __thiscall
CarbitECSDK::OTAManager::writeFile(OTAManager *this,char *param_1,string *param_2)

{
  FILE *__s;
  int iVar1;
  undefined4 uVar2;

  __s = fopen(param_1,"wb");
  if (__s == (FILE *)0x0) {
    ecLog(1,4,"ERROR","[OTAManager]writeFile: failed to open %s",param_1);
    uVar2 = 0xfffffffd;
  }
  else {
    fwrite(*(void **)param_2,*(size_t *)(param_2 + 4),1,__s);
    fflush(__s);
    iVar1 = fileno(__s);
    iVar1 = fsync(iVar1);
    ecLog(1,1,"DEBUG","[OTAManager]writeFile fsync ret =%d",iVar1);
    fclose(__s);
    uVar2 = 0;
  }
  return uVar2;
}
