// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strncmp、FUN_000195fc、FUN_00020e30、strlen、memcpy，使用字符串 "sha256//"，并访问全局量 DAT_00076d34，根据条件分支处理。
// 名称：FUN_00056ba0
// 地址：0x56ba0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00056ba0(undefined4 param_1,char *param_2,void *param_3,void *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  FILE *__stream;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  char *__haystack;
  uint uVar7;
  void *pvVar8;
  uint uVar9;
  void *local_34;
  size_t local_30;
  void *local_2c [2];

  local_34 = (void *)0x0;
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (param_3 == (void *)0x0 || param_4 == (void *)0x0) {
    return 0x5a;
  }
  iVar2 = strncmp(param_2,"sha256//",8);
  if (iVar2 == 0) {
    if (*(int *)(DAT_00076d34 + 0x5c) == 0) {
      return 0x5a;
    }
    iVar2 = (*DAT_00075870)(0x20);
    if (iVar2 == 0) {
      return 0x1b;
    }
    iVar3 = (**(code **)(DAT_00076d34 + 0x5c))(param_3,param_4,iVar2,0x20);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_000195fc(iVar2,0x20,local_2c,&local_30);
    (*DAT_00075874)(iVar2);
    if (iVar3 != 0) {
      return iVar3;
    }
    FUN_00020e30(param_1," public key hash: sha256//%s",local_2c[0]);
    sVar4 = strlen(param_2);
    pcVar5 = (char *)(*DAT_00075870)(sVar4 + 1);
    if (pcVar5 == (char *)0x0) {
      (*DAT_00075874)(local_2c[0]);
      return 0x1b;
    }
    memcpy(pcVar5,param_2,sVar4 + 1);
    pcVar6 = pcVar5;
    do {
      __haystack = strstr(pcVar6,";sha256//");
      iVar2 = 0;
      if (__haystack == (char *)0x0) {
        sVar4 = strlen(pcVar6 + 8);
        if (sVar4 == local_30) {
          iVar3 = memcmp(local_2c[0],pcVar6 + 8,sVar4);
          pvVar8 = local_2c[0];
          if (iVar3 != 0) {
            iVar2 = 0x5a;
          }
          goto LAB_00056d08;
        }
        break;
      }
      *__haystack = '\0';
      sVar4 = strlen(pcVar6 + 8);
      pvVar8 = local_2c[0];
      if ((sVar4 == local_30) && (iVar3 = memcmp(local_2c[0],pcVar6 + 8,sVar4), iVar3 == 0))
      goto LAB_00056d08;
      *__haystack = ';';
      pcVar6 = strstr(__haystack,"sha256//");
    } while (pcVar6 != (char *)0x0);
    iVar2 = 0x5a;
    pvVar8 = local_2c[0];
LAB_00056d08:
    (*DAT_00075874)(pvVar8);
    local_2c[0] = (void *)0x0;
    (*DAT_00075874)(pcVar5);
    return iVar2;
  }
  __stream = fopen64(param_2,"rb");
  if (__stream == (FILE *)0x0) {
    return 0x5a;
  }
  iVar2 = fseek(__stream,0,2);
  if (iVar2 == 0) {
    uVar7 = ftell(__stream);
    iVar2 = fseek(__stream,0,0);
    if ((((iVar2 == 0) && (uVar7 < 0x100001)) &&
        (pvVar8 = (void *)FUN_00050654(uVar7,(int)uVar7 >> 0x1f), param_4 <= pvVar8)) &&
       (pcVar5 = (char *)(*DAT_00075870)((int)pvVar8 + 1), pcVar5 != (char *)0x0)) {
      sVar4 = fread(pcVar5,(size_t)pvVar8,1,__stream);
      if (sVar4 == 1) {
        if (param_4 == pvVar8) {
          iVar2 = memcmp(param_3,pcVar5,(size_t)param_4);
          if (iVar2 == 0) {
            iVar2 = 0;
            goto LAB_00056c3c;
          }
        }
        else {
          pcVar5[(int)pvVar8] = '\0';
          pcVar6 = strstr(pcVar5,"-----BEGIN PUBLIC KEY-----");
          if ((pcVar6 != (char *)0x0) &&
             ((iVar2 = (int)pcVar6 - (int)pcVar5, iVar2 == 0 || (pcVar5[iVar2 + -1] == '\n')))) {
            uVar7 = iVar2 + 0x1a;
            pcVar6 = strstr(pcVar5 + uVar7,"\n-----END PUBLIC KEY-----");
            if (pcVar6 != (char *)0x0) {
              uVar9 = (int)pcVar6 - (int)pcVar5;
              iVar3 = (*DAT_00075870)((1 - uVar7) + uVar9);
              if (iVar3 != 0) {
                if (uVar7 < uVar9) {
                  pcVar6 = pcVar5 + iVar2 + 0x19;
                  iVar2 = 0;
                  do {
                    pcVar6 = pcVar6 + 1;
                    cVar1 = *pcVar6;
                    if (cVar1 != '\n' && cVar1 != '\r') {
                      *(char *)(iVar3 + iVar2) = cVar1;
                      iVar2 = iVar2 + 1;
                    }
                  } while (pcVar5 + (uVar9 - 1) != pcVar6);
                }
                else {
                  iVar2 = 0;
                }
                *(undefined1 *)(iVar3 + iVar2) = 0;
                iVar2 = FUN_000194b4(iVar3,&local_34,local_2c);
                (*DAT_00075874)(iVar3);
                if ((iVar2 == 0) && (local_2c[0] == param_4)) {
                  iVar3 = memcmp(param_3,local_34,(size_t)param_4);
                  iVar2 = 0;
                  if (iVar3 != 0) {
                    iVar2 = 0x5a;
                  }
                }
                else {
                  iVar2 = 0x5a;
                }
                goto LAB_00056c3c;
              }
            }
          }
        }
      }
      iVar2 = 0x5a;
      goto LAB_00056c3c;
    }
  }
  iVar2 = 0x5a;
  pcVar5 = (char *)0x0;
LAB_00056c3c:
  (*DAT_00075874)(pcVar5);
  (*DAT_00075874)(local_34);
  local_34 = (void *)0x0;
  fclose(__stream);
  return iVar2;
}
