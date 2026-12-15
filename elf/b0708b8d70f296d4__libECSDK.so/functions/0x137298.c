// 功能：OTAManager：创建 Dir。
// 名称：createDir
// 地址：0x137298
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::createDir(char const*) */

undefined4 __thiscall CarbitECSDK::OTAManager::createDir(OTAManager *this,char *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  stat sStack_68;

  iVar1 = __xstat(3,param_1,&sStack_68);
  if (iVar1 == 0) {
    if ((int)(sStack_68.st_mode << 0x11) < 0) {
      return 0;
    }
    remove(param_1);
  }
  iVar1 = mkdir(param_1,0x1ff);
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  pcVar3 = strerror(iVar1);
  ecLog(1,4,"ERROR","[OTAManager]createDir: failed to create directory of %s, errno=%d, %s",param_1,
        iVar1,pcVar3);
  return 0xfffffffd;
}
