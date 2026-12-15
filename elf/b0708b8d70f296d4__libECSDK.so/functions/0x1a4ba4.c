// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a3dc4、FUN_001a3ae0、inet_pton、FUN_001a3bec、FUN_001af000，操作全局量 LAB_001a4c20、LAB_001a4c98，根据条件分支处理，包含循环遍历。
// 名称：FUN_001a4ba4
// 地址：0x1a4ba4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * FUN_001a4ba4(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  size_t __n;
  char *__s;
  char *pcVar7;
  size_t sVar8;
  undefined4 *__base;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  char *__s_00;
  size_t __nmemb;
  int *piVar13;
  undefined1 auStack_2c [8];

  iVar5 = FUN_001a3dc4(param_2);
  if ((param_1 != 0) && (*(int *)(param_1 + iVar5 * 4) != 0)) {
    FUN_001a3ae0(param_1);
    iVar6 = inet_pton(2,param_2,auStack_2c);
    piVar12 = *(int **)(param_1 + iVar5 * 4);
    if (piVar12 != (int *)0x0) {
      piVar13 = (int *)0x0;
      __nmemb = 0;
      do {
        if (param_4 != 0 || (char)piVar12[0xc] != '\x01') {
          iVar5 = piVar12[5];
          if (iVar5 != 0) {
            if (((char)piVar12[9] != '\0') && (iVar6 == 0)) {
              iVar5 = FUN_001a3bec(iVar5,param_2);
              if (iVar5 != 0) goto LAB_001a4c20;
              if ((char)piVar12[9] != '\0') goto LAB_001a4c98;
              iVar5 = piVar12[5];
            }
            iVar5 = FUN_001af000(param_2,iVar5);
            if (iVar5 == 0) goto LAB_001a4c98;
          }
LAB_001a4c20:
          __s_00 = (char *)piVar12[4];
          if ((__s_00 == (char *)0x0) || (__n = strlen(__s_00), __n == 1)) {
LAB_001a4d34:
            piVar9 = (int *)(*DAT_003624ec)(0x40,1);
            if (piVar9 == (int *)0x0) goto joined_r0x001a4d16;
            if (piVar12[8] != 0) {
              iVar5 = (*DAT_003624e8)();
              piVar9[8] = iVar5;
              if (iVar5 != 0) goto LAB_001a4d58;
LAB_001a4e42:
              FUN_001a3a7c(piVar9);
              goto joined_r0x001a4d16;
            }
LAB_001a4d58:
            if (piVar12[5] != 0) {
              iVar5 = (*DAT_003624e8)();
              piVar9[5] = iVar5;
              if (iVar5 == 0) goto LAB_001a4e42;
            }
            if (piVar12[3] != 0) {
              iVar5 = (*DAT_003624e8)();
              piVar9[3] = iVar5;
              if (iVar5 == 0) goto LAB_001a4e42;
            }
            if (piVar12[4] != 0) {
              iVar5 = (*DAT_003624e8)();
              piVar9[4] = iVar5;
              if (iVar5 == 0) goto LAB_001a4e42;
            }
            if (piVar12[1] != 0) {
              iVar5 = (*DAT_003624e8)();
              piVar9[1] = iVar5;
              if (iVar5 == 0) goto LAB_001a4e42;
            }
            if (piVar12[2] != 0) {
              iVar5 = (*DAT_003624e8)();
              piVar9[2] = iVar5;
              if (iVar5 == 0) goto LAB_001a4e42;
            }
            if (piVar12[0xb] != 0) {
              iVar5 = (*DAT_003624e8)();
              piVar9[0xb] = iVar5;
              if (iVar5 == 0) goto LAB_001a4e42;
            }
            if (piVar12[10] != 0) {
              iVar5 = (*DAT_003624e8)();
              piVar9[10] = iVar5;
              if (iVar5 == 0) goto LAB_001a4e42;
            }
            iVar11 = piVar12[7];
            __nmemb = __nmemb + 1;
            iVar5 = piVar12[9];
            iVar3 = piVar12[0xc];
            uVar1 = *(undefined1 *)((int)piVar12 + 0x31);
            piVar9[6] = piVar12[6];
            piVar9[7] = iVar11;
            uVar2 = *(undefined1 *)((int)piVar12 + 0x32);
            iVar11 = piVar12[0xd];
            *(char *)(piVar9 + 9) = (char)iVar5;
            *piVar9 = (int)piVar13;
            *(char *)(piVar9 + 0xc) = (char)iVar3;
            *(undefined1 *)((int)piVar9 + 0x31) = uVar1;
            *(undefined1 *)((int)piVar9 + 0x32) = uVar2;
            piVar9[0xd] = iVar11;
            piVar13 = piVar9;
          }
          else {
            __s = (char *)(*DAT_003624e8)(param_3);
            if (__s != (char *)0x0) {
              pcVar7 = strchr(__s,0x3f);
              if (pcVar7 != (char *)0x0) {
                *pcVar7 = '\0';
              }
              if (*__s != '/') {
                (*DAT_003624e0)(__s);
                __s = (char *)(*DAT_003624e8)(&DAT_002d0464);
                if (__s == (char *)0x0) goto LAB_001a4c98;
              }
              pcVar4 = DAT_003624e0;
              sVar8 = strlen(__s);
              if (((__n <= sVar8) && (iVar5 = strncmp(__s_00,__s,__n), iVar5 == 0)) &&
                 ((__n == sVar8 || (__s[__n] == '/')))) {
                (*pcVar4)(__s);
                goto LAB_001a4d34;
              }
              (*pcVar4)(__s);
            }
          }
        }
LAB_001a4c98:
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
      if (__nmemb == 0) {
        return piVar13;
      }
      __base = (undefined4 *)(*DAT_003624dc)(__nmemb * 4);
      if (__base != (undefined4 *)0x0) {
        if (piVar13 != (int *)0x0) {
          puVar10 = __base + -1;
          do {
            puVar10 = puVar10 + 1;
            *puVar10 = piVar13;
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        qsort(__base,__nmemb,4,FUN_001a3b4c + 1);
        piVar12 = (int *)*__base;
        if (__nmemb != 1) {
          piVar13 = piVar12;
          piVar9 = __base + 1;
          while( true ) {
            *piVar13 = *piVar9;
            if (__base + __nmemb == piVar9 + 1) break;
            piVar13 = (int *)*piVar9;
            piVar9 = piVar9 + 1;
          }
        }
        *(undefined4 *)(__base + __nmemb)[-1] = 0;
        (*DAT_003624e0)(__base);
        return piVar12;
      }
joined_r0x001a4d16:
      while (piVar13 != (int *)0x0) {
        piVar13 = (int *)*piVar13;
        FUN_001a3a7c();
      }
    }
  }
  return (int *)0x0;
}
