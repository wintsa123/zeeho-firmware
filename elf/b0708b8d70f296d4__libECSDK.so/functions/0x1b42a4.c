// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、strchr、strncmp、memcpy，使用字符串 "./"，并访问全局量 DAT_003624dc，根据条件分支处理。
// 名称：FUN_001b42a4
// 地址：0x1b42a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * FUN_001b42a4(char *param_1)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  char *__s;
  char *pcVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  char *__s2;
  char *local_40;

  sVar2 = strlen(param_1);
  pcVar3 = (char *)(*DAT_003624dc)(sVar2 + 1);
  if (pcVar3 == (char *)0x0) {
    __s = (char *)0x0;
  }
  else {
    *pcVar3 = '\0';
    __s = (char *)(*DAT_003624e8)(param_1);
    if ((__s != (char *)0x0) && (*__s != '\0')) {
      pcVar4 = strchr(__s,0x3f);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
      __s2 = __s;
      local_40 = pcVar3;
LAB_001b4322:
      do {
        iVar5 = strncmp("./",__s2,2);
        if (iVar5 == 0) {
LAB_001b4372:
          cVar6 = __s2[2];
          __s2 = __s2 + 2;
        }
        else {
          iVar5 = strncmp("../",__s2,3);
          if (iVar5 == 0) {
            cVar6 = __s2[3];
            __s2 = __s2 + 3;
          }
          else {
            iVar5 = strncmp("/./",__s2,3);
            if (iVar5 == 0) goto LAB_001b4372;
            cVar6 = *__s2;
            if (cVar6 == '/') {
              if (__s2[1] == '.') {
                cVar1 = __s2[2];
                if (cVar1 == '\0') {
                  __s2 = __s2 + 1;
                  *__s2 = '/';
                  goto LAB_001b4322;
                }
                iVar5 = strncmp("/../",__s2,4);
                if (iVar5 == 0) goto LAB_001b43fe;
                if ((cVar1 == '.') && (__s2[3] == '\0')) {
                  __s2[2] = '/';
                  if (pcVar3 < local_40) {
                    pcVar7 = local_40 + -1;
                    cVar6 = local_40[-1];
                    while (cVar6 != '/') {
                      if (pcVar7 == pcVar3) {
                        local_40 = pcVar3;
                        goto LAB_001b4484;
                      }
                      pcVar7 = pcVar7 + -1;
                      cVar6 = *pcVar7;
                    }
                    local_40 = pcVar7;
                  }
LAB_001b4484:
                  *local_40 = '\0';
                  cVar6 = __s2[2];
                  __s2 = __s2 + 2;
                  goto LAB_001b433e;
                }
              }
              else {
                iVar5 = strncmp("/../",__s2,4);
                if (iVar5 == 0) goto LAB_001b43fe;
              }
LAB_001b43a0:
              pcVar7 = local_40;
              while( true ) {
                local_40 = pcVar7 + 1;
                *pcVar7 = cVar6;
                cVar6 = __s2[1];
                if (cVar6 == '\0' || cVar6 == '/') break;
                __s2 = __s2 + 1;
                pcVar7 = local_40;
              }
              pcVar7[1] = '\0';
              cVar6 = __s2[1];
              __s2 = __s2 + 1;
            }
            else {
              iVar5 = strncmp("/../",__s2,4);
              if (iVar5 == 0) {
LAB_001b43fe:
                if (pcVar3 < local_40) {
                  pcVar7 = local_40 + -1;
                  cVar6 = local_40[-1];
                  while (cVar6 != '/') {
                    if (pcVar3 == pcVar7) {
                      local_40 = pcVar3;
                      goto LAB_001b4420;
                    }
                    pcVar7 = pcVar7 + -1;
                    cVar6 = *pcVar7;
                  }
                  local_40 = pcVar7;
                }
LAB_001b4420:
                *local_40 = '\0';
                cVar6 = __s2[3];
                __s2 = __s2 + 3;
              }
              else {
                if ((cVar6 != '.') || ((__s2[1] != '\0' && ((__s2[1] != '.' || (__s2[2] != '\0')))))
                   ) goto LAB_001b43a0;
                *__s2 = '\0';
                *pcVar3 = '\0';
                cVar6 = *__s2;
              }
            }
          }
        }
LAB_001b433e:
        if (cVar6 == '\0') {
          if (pcVar4 != (char *)0x0) {
            sVar2 = strlen(param_1 + ((int)pcVar4 - (int)__s));
            memcpy(local_40,param_1 + ((int)pcVar4 - (int)__s),sVar2 + 1);
          }
          (*DAT_003624e0)(__s);
          return pcVar3;
        }
      } while( true );
    }
    (*DAT_003624e0)(pcVar3);
  }
  return __s;
}
