// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fopen64、fgets、strtok_r、FUN_001af000、strcmp，使用字符串 "\t "，并访问全局量 LAB_001accf6，根据条件分支处理。
// 名称：FUN_001acbb0
// 地址：0x1acbb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001acbb0(undefined4 param_1,int *param_2,int *param_3,undefined1 *param_4,
                undefined1 *param_5,char *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  FILE *__stream;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char *__s1;
  char *__s1_00;
  int iVar10;
  int local_1068;
  char *pcStack_102c;
  char acStack_1028 [4100];

  __s1 = (char *)*param_2;
  __s1_00 = (char *)*param_3;
  if (__s1 == (char *)0x0) {
    bVar4 = false;
  }
  else if (*__s1 == '\0') {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  iVar10 = 1;
  __stream = fopen64(param_6,"r");
  if (__stream != (FILE *)0x0) {
    iVar10 = 1;
    local_1068 = 0;
    bVar1 = false;
    bVar2 = false;
    iVar9 = 0;
    bVar5 = false;
    bVar6 = false;
    while (pcVar7 = fgets(acStack_1028,0x1000,__stream), pcVar7 != (char *)0x0) {
      pcVar7 = strtok_r(acStack_1028," \t\n",&pcStack_102c);
      if ((pcVar7 != (char *)0x0) && (bVar3 = bVar2, *pcVar7 != '#')) {
        do {
          if ((__s1 != (char *)0x0) &&
             ((*__s1 != '\0' && __s1_00 != (char *)0x0 && (*__s1_00 != '\0')))) goto LAB_001accf6;
          bVar2 = bVar3;
          if (iVar9 == 1) {
            iVar9 = FUN_001af000(param_1,pcVar7);
            if (iVar9 == 0) {
              iVar9 = 0;
            }
            else {
              iVar10 = 0;
              iVar9 = 2;
            }
          }
          else if (iVar9 == 2) {
            if (bVar1) {
              if (bVar4) {
                local_1068 = FUN_001af000(__s1,pcVar7);
              }
              else if ((__s1 == (char *)0x0) || (iVar8 = strcmp(__s1,pcVar7), iVar8 != 0)) {
                if (bVar6) {
                  (*DAT_003624e0)(__s1);
                }
                __s1 = (char *)(*DAT_003624e8)(pcVar7);
                if (__s1 != (char *)0x0) {
                  bVar6 = true;
                  bVar1 = false;
                  goto LAB_001accac;
                }
                iVar10 = -1;
                goto LAB_001ace32;
              }
              bVar1 = false;
            }
            else if (bVar3) {
              bVar3 = (bool)(bVar4 ^ 1);
              if (local_1068 != 0) {
                bVar3 = true;
              }
              bVar2 = bVar1;
              if (bVar3) {
                if ((__s1_00 == (char *)0x0) || (iVar8 = strcmp(__s1_00,pcVar7), iVar8 != 0)) {
                  if (bVar5) {
                    (*DAT_003624e0)(__s1_00);
                  }
                  __s1_00 = (char *)(*DAT_003624e8)(pcVar7);
                  if (__s1_00 == (char *)0x0) {
                    iVar10 = -1;
                    if (bVar6) {
                      iVar10 = -1;
                      (*DAT_003624e0)(__s1);
                    }
                    goto LAB_001acd52;
                  }
                  bVar2 = false;
                  bVar5 = bVar3;
                }
                else {
                }
              }
              else {
                local_1068 = 0;
              }
            }
            else {
              iVar8 = FUN_001af000("login",pcVar7);
              if (iVar8 == 0) {
                iVar8 = FUN_001af000("password",pcVar7);
                if (iVar8 == 0) {
                  iVar8 = FUN_001af000("machine",pcVar7);
                  if (iVar8 != 0) {
                    local_1068 = 0;
                    iVar9 = 1;
                  }
                }
                else {
                  bVar2 = true;
                  bVar1 = bVar3;
                }
              }
              else {
                bVar1 = true;
              }
            }
          }
          else {
            iVar9 = FUN_001af000("machine",pcVar7);
            if (iVar9 == 0) {
              iVar9 = FUN_001af000("default",pcVar7);
              if (iVar9 == 0) {
                iVar9 = 0;
              }
              else {
                iVar10 = 0;
                iVar9 = 2;
              }
            }
            else {
              iVar9 = 1;
            }
          }
LAB_001accac:
          pcVar7 = strtok_r((char *)0x0," \t\n",&pcStack_102c);
          bVar3 = bVar2;
        } while (pcVar7 != (char *)0x0);
      }
    }
LAB_001accf6:
    if (iVar10 == 0) {
      *param_4 = 0;
      *param_5 = 0;
      if (bVar6) {
        if (*param_2 != 0) {
          (*DAT_003624e0)();
        }
        *param_2 = (int)__s1;
        *param_4 = 1;
      }
      if (bVar5) {
        if (*param_3 != 0) {
          (*DAT_003624e0)();
        }
        *param_3 = (int)__s1_00;
        *param_5 = 1;
      }
    }
    else {
      if (bVar6) {
        (*DAT_003624e0)(__s1);
      }
LAB_001ace32:
      if (bVar5) {
        (*DAT_003624e0)(__s1_00);
      }
    }
LAB_001acd52:
    fclose(__stream);
  }
  return iVar10;
}
