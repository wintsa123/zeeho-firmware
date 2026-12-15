// 功能：实现 ReadDDNSSettingsFromConfFile：查询、读取或获取所需数据；调用 memset、fopen、__errno_location、LogMsgWithLevel、FUN_00158100，使用字符串 "ERROR: Config file exists, but cannot be open…"，并访问全局量 LAB_00158370，根据条件分支处理。
// 名称：ReadDDNSSettingsFromConfFile
// 地址：0x1582ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ReadDDNSSettingsFromConfFile
               (undefined4 param_1,char *param_2,undefined1 *param_3,char *param_4,
               undefined4 *param_5)

{
  FILE *__stream;
  int iVar1;
  int *piVar2;
  void *pvVar3;
  uint local_414;
  undefined1 auStack_410 [1008];

  local_414 = 0;
  memset(auStack_410,0,0x3ed);
  __stream = fopen(param_2,"r");
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (char *)0x0) {
    *param_4 = '\0';
  }
  if (param_5 == (undefined4 *)0x0) {
    if (__stream == (FILE *)0x0) goto LAB_00158370;
  }
  else {
    *param_5 = 0;
    if (__stream == (FILE *)0x0) {
LAB_00158370:
      piVar2 = __errno_location();
      if (*piVar2 == 2) {
        return;
      }
      LogMsgWithLevel(0,"ERROR: Config file exists, but cannot be opened.");
      return;
    }
    iVar1 = FUN_00158100(&local_414,"DomainDiscoveryDisabled",__stream);
    if ((iVar1 != 0) && (iVar1 = strcasecmp((char *)&local_414,"true"), iVar1 == 0)) {
      *param_5 = 1;
    }
  }
  if (((param_3 == (undefined1 *)0x0) ||
      (iVar1 = FUN_00158100(&local_414,"hostname",__stream), iVar1 == 0)) ||
     (iVar1 = MakeDomainNameFromDNSNameString(param_3,&local_414), iVar1 != 0)) {
    if (param_4 == (char *)0x0) {
      local_414 = local_414 & 0xffffff00;
      FUN_00158100(&local_414,"secret-64",__stream);
      fclose(__stream);
      return;
    }
    iVar1 = FUN_00158100(&local_414,&DAT_002bee7c,__stream);
    if ((iVar1 == 0) || (iVar1 = MakeDomainNameFromDNSNameString(param_4,&local_414), iVar1 != 0)) {
      local_414 = local_414 & 0xffffff00;
      FUN_00158100(&local_414,"secret-64",__stream);
      fclose(__stream);
      if (*param_4 == '\0') {
        return;
      }
      if ((char)local_414 == '\0') {
        return;
      }
      pvVar3 = mDNSPlatformMemAllocate(0x1508);
      iVar1 = mDNS_SetSecretForDomain(param_1,pvVar3,param_4,param_4,&local_414,0,0,0);
      if (iVar1 == 0) {
        return;
      }
      LogMsgWithLevel(0,"ERROR: mDNS_SetSecretForDomain returned %d for domain %##s",iVar1,param_4);
      return;
    }
  }
  LogMsgWithLevel(0,"ERROR: malformatted config file");
  fclose(__stream);
  return;
}
