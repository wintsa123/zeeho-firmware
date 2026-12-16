// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 getenv、strcmp、strncpy、strlen、memset，使用字符串 "IMDEVICE_CERT_KEY_PATH"，并访问全局量 DAT_00038ec8，根据条件分支处理。
// 名称：FUN_00022ee0
// 地址：0x22ee0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

size_t FUN_00022ee0(char *param_1,size_t param_2)

{
  char *pcVar1;
  FILE *__stream;
  int iVar2;
  int iVar3;
  size_t __n;
  size_t sVar4;
  size_t sVar5;
  char acStack_120 [260];

  pcVar1 = getenv("IMDEVICE_CERT_KEY_PATH");
  if (pcVar1 == (char *)0x0) {
    iVar3 = strcmp("hostCertificate","hostCertificate");
    iVar2 = 0;
    while (iVar3 != 0) {
      iVar2 = iVar2 + 1;
      if (iVar2 == 4) {
        return 0;
      }
      iVar3 = strcmp("hostCertificate",*(char **)(&DAT_00038ec8 + iVar2 * 8));
    }
    pcVar1 = (&PTR_s______BEGIN_CERTIFICATE______MIIC_00038ecc)[iVar2 * 2];
    strncpy(param_1,pcVar1,param_2);
    sVar5 = strlen(pcVar1);
    sVar5 = sVar5 + 1;
  }
  else {
    acStack_120[0] = '\0';
    acStack_120[1] = '\0';
    acStack_120[2] = '\0';
    acStack_120[3] = '\0';
    memset(acStack_120 + 4,0,0xfc);
    snprintf(acStack_120,0x100,"%s/%s",pcVar1,"hostCertificate");
    __stream = fopen(acStack_120,"rb");
    if (__stream == (FILE *)0x0) {
      sVar5 = 0xffffffff;
      FUN_00022d40("userpref_read_file","userpref_ssl_key.c",0x7b,"ERROR: Fail to open file\n");
    }
    else {
      iVar2 = fseek(__stream,0,2);
      if (iVar2 == 0) {
        __n = ftell(__stream);
        sVar5 = 0;
        if ((((int)__n < 1) || (iVar2 = fseek(__stream,0,0), iVar2 != 0)) ||
           ((int)param_2 < (int)__n)) {
          fclose(__stream);
        }
        else {
          sVar4 = fread(param_1,1,__n,__stream);
          if (__n == sVar4) {
            fclose(__stream);
            return __n;
          }
          fclose(__stream);
        }
      }
      else {
        sVar5 = 0;
        fclose(__stream);
      }
    }
    FUN_00022d40("userpref_read_cert_key","userpref_ssl_key.c",0xb2,
                 "ERROR: %s (%d) get host cert fail\n","userpref_read_cert_key",0xb2);
  }
  return sVar5;
}
