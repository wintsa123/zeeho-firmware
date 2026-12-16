// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_000208cc、strncmp、strchr、FUN_000252ba，使用字符串 "DPP: URI"，并访问全局量 LAB_0002c2f8，根据条件分支处理。
// 名称：FUN_0002c238
// 地址：0x2c238
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002c238(char *param_1)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  void *__ptr;
  char *pcVar6;
  char *pcVar7;
  char *__s;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 local_2c [2];

  sVar2 = strlen(param_1);
  FUN_000208cc(2,"DPP: URI",param_1,sVar2);
  iVar3 = strncmp(param_1,"DPP:",4);
  if (iVar3 == 0) {
    pcVar7 = param_1 + 4;
    pcVar6 = (char *)0x0;
    __s = (char *)0x0;
    pcVar8 = (char *)0x0;
    pcVar9 = (char *)0x0;
    pcVar10 = (char *)0x0;
    while (pcVar4 = strchr(pcVar7,0x3b), pcVar4 != (char *)0x0) {
      if (pcVar7 == pcVar4) {
        pcVar7 = pcVar7 + 1;
      }
      else {
        cVar1 = *pcVar7;
        if (cVar1 == 'C') {
          if ((pcVar7[1] != ':') || (pcVar10 != (char *)0x0)) goto LAB_0002c2f8;
          pcVar10 = pcVar7 + 2;
        }
        else if (cVar1 == 'M') {
          if ((pcVar7[1] != ':') || (pcVar9 != (char *)0x0)) goto LAB_0002c2f8;
          pcVar9 = pcVar7 + 2;
        }
        else if (cVar1 == 'I') {
          if ((pcVar7[1] != ':') || (pcVar8 != (char *)0x0)) goto LAB_0002c2f8;
          pcVar8 = pcVar7 + 2;
        }
        else if (cVar1 == 'K') {
          if ((pcVar7[1] == ':') && (__s == (char *)0x0)) {
            __s = pcVar7 + 2;
          }
          else {
LAB_0002c2f8:
            FUN_000208cc(2,"DPP: Ignore unrecognized URI parameter",pcVar7,(int)pcVar4 - (int)pcVar7
                        );
          }
        }
        else {
          if (((cVar1 != 'V') || (pcVar7[1] != ':')) || (pcVar6 != (char *)0x0)) goto LAB_0002c2f8;
          pcVar6 = pcVar7 + 2;
        }
        pcVar7 = pcVar4 + 1;
      }
    }
    if (__s != (char *)0x0) {
      iVar3 = FUN_000252ba(0x100);
      if (iVar3 == 0) {
        return 0;
      }
      pcVar7 = strdup(param_1);
      *(char **)(iVar3 + 0x10) = pcVar7;
      if (((((pcVar7 != (char *)0x0) && (iVar5 = FUN_0002c048(iVar3,pcVar10), -1 < iVar5)) &&
           (iVar5 = FUN_0002c138(iVar3,pcVar9), -1 < iVar5)) &&
          ((iVar5 = FUN_0002c184(iVar3,pcVar8), -1 < iVar5 &&
           (iVar5 = FUN_0002c1f4(iVar3,pcVar6), -1 < iVar5)))) &&
         (pcVar6 = strchr(__s,0x3b), pcVar6 != (char *)0x0)) {
        __ptr = (void *)FUN_000c076c(__s,(int)pcVar6 - (int)__s,local_2c);
        if (__ptr == (void *)0x0) {
          FUN_000204c8(2,"DPP: Invalid base64 encoding on URI public-key");
        }
        else {
          FUN_00020888(2,"DPP: Base64 decoded URI public-key",__ptr,local_2c[0]);
          iVar5 = FUN_00033418(iVar3,__ptr,local_2c[0]);
          free(__ptr);
          if (-1 < iVar5) {
            return iVar3;
          }
        }
      }
      FUN_0002bf9c(iVar3);
      return 0;
    }
    pcVar6 = "DPP: URI missing public-key";
  }
  else {
    pcVar6 = "DPP: Not a DPP URI";
  }
  FUN_000204c8(3,pcVar6);
  return 0;
}
