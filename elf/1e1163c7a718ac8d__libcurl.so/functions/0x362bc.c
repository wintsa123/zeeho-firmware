// 功能：实现 curl_mime_filedata：处理相关业务逻辑；调用 __xstat64、access、__xpg_basename、curl_mime_filename，操作全局量 DAT_0007587c、LAB_000359c0_1，根据条件分支处理，读写参数对象字段。
// 名称：curl_mime_filedata
// 地址：0x362bc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int curl_mime_filedata(int param_1,char *param_2)

{
  code *pcVar1;
  int iVar2;
  char *__path;
  int iVar3;
  int iVar4;
  stat64 sStack_80;

  if (param_1 == 0) {
    return 0x2b;
  }
  if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
    (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x20));
  }
  *(int *)(param_1 + 0x20) = param_1;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffffb;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x168) = 1;
  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = __xstat64(3,param_2,&sStack_80);
  if ((iVar2 == 0) && (iVar2 = access(param_2,4), iVar2 == 0)) {
    iVar2 = (*DAT_0007587c)(param_2);
    *(int *)(param_1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      *(undefined8 *)(param_1 + 0x40) = 0xff;
      iVar2 = 0;
      if ((sStack_80.st_mode & 0xf000) == 0x8000) {
        *(undefined4 *)(param_1 + 0x40) = (undefined4)sStack_80.st_size;
        *(undefined4 *)(param_1 + 0x44) = sStack_80.st_size._4_4_;
        *(undefined1 **)(param_1 + 0x18) = &LAB_000359c0_1;
      }
      goto LAB_00036338;
    }
  }
  else {
    iVar2 = (*DAT_0007587c)(param_2);
    *(int *)(param_1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      iVar2 = 0x1a;
      *(undefined8 *)(param_1 + 0x40) = 0xff;
      goto LAB_00036338;
    }
  }
  iVar2 = 0x1b;
  *(undefined8 *)(param_1 + 0x40) = 0xff;
LAB_00036338:
  *(undefined4 *)(param_1 + 8) = 2;
  *(undefined1 **)(param_1 + 0x14) = &LAB_00035a9c_1;
  *(undefined4 *)(param_1 + 0x1c) = 0x35845;
  __path = (char *)(*DAT_0007587c)(param_2);
  pcVar1 = DAT_0007587c;
  if (__path != (char *)0x0) {
    __xpg_basename(__path);
    iVar3 = (*pcVar1)();
    (*DAT_00075874)(__path);
    if (iVar3 != 0) {
      iVar4 = curl_mime_filename(param_1,iVar3);
      if (iVar4 != 0) {
        iVar2 = iVar4;
      }
      (*DAT_00075874)(iVar3);
      return iVar2;
    }
  }
  return 0x1b;
}
