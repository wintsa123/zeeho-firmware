// 功能：实现 dfb_config_init：初始化、分配或创建对象并建立所需关联；调用 direct_getenv、FUN_0007212c、dfb_config_read、strlen、direct_snprintf，使用字符串 "/home7/hh.li/8368prebuilt/prebuiltsrc/thirdpa…"，并访问全局量 DAT_0009d97c，根据条件分支处理。
// 名称：dfb_config_init
// 地址：0x75ac4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_config_init(int *param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  FILE *pFVar4;
  char *pcVar5;
  size_t sVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  char cVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  char *__s;
  int *piVar15;
  undefined4 auStack_440 [2];
  undefined1 auStack_438 [4];
  int *local_434;
  int *local_430;
  int *local_42c;
  char local_428 [6];
  undefined1 auStack_422 [1022];

  local_42c = param_2;
  pcVar1 = (char *)direct_getenv(&DAT_0009d97c);
  local_430 = &dfb_config;
  if (dfb_config != 0) {
    return 0;
  }
  FUN_0007212c();
  iVar2 = dfb_config_read(
                         "/home7/hh.li/8368prebuilt/prebuiltsrc/thirdparty/DirectFB-1.6.3/_install//usr/local/etc/directfbrc"
                         );
  if (iVar2 != 0 && iVar2 != 0x192fa3b7) {
    return iVar2;
  }
  if (pcVar1 != (char *)0x0) {
    sVar3 = strlen(pcVar1);
    direct_snprintf(auStack_438 + -(sVar3 + 0x14 & 0xfffffff8),sVar3 + 0xd,"%s/.directfbrc",pcVar1);
    iVar2 = dfb_config_read(auStack_438 + -(sVar3 + 0x14 & 0xfffffff8));
    if (iVar2 != 0 && iVar2 != 0x192fa3b7) {
      return iVar2;
    }
  }
  if (((param_1 == (int *)0x0) || (*param_1 == 0 || local_42c == (int *)0x0)) ||
     ((undefined4 *)*local_42c == (undefined4 *)0x0)) {
    pFVar4 = fopen("/proc/self/cmdline","r");
    __s = (char *)0x0;
    if (pFVar4 == (FILE *)0x0) goto LAB_00075c62;
    __s = local_428;
    sVar3 = fread(__s,1,0x3ff,pFVar4);
    if (sVar3 == 0) {
      fprintf(stderr,"commandline read: %s\n",(char *)0x0);
      fclose(pFVar4);
      __s = (char *)0x0;
      goto LAB_00075c62;
    }
    __s[sVar3] = '\0';
    pcVar5 = strrchr(__s,0x2f);
    if (pcVar5 != (char *)0x0) {
      __s = pcVar5 + 1;
    }
    fprintf(stderr,"commandline read: %s\n",__s);
    fclose(pFVar4);
  }
  else {
    __s = *(char **)*local_42c;
    pcVar5 = strrchr(__s,0x2f);
    if (pcVar5 != (char *)0x0) {
      __s = pcVar5 + 1;
    }
  }
  cVar10 = *__s;
  if (cVar10 == 'l') {
    if ((__s[1] == 't') && (__s[2] == '-')) {
      cVar10 = __s[3];
      __s = __s + 3;
      goto LAB_00075bcc;
    }
  }
  else {
LAB_00075bcc:
    if (cVar10 == '\0') goto LAB_00075c62;
  }
  sVar3 = strlen(__s);
  direct_snprintf(auStack_438 + -(sVar3 + 0x6b & 0xfffffff8),sVar3 + 100,
                  "/home7/hh.li/8368prebuilt/prebuiltsrc/thirdparty/DirectFB-1.6.3/_install//usr/local/etc/directfbrc.%s"
                  ,__s);
  iVar2 = dfb_config_read(auStack_438 + -(sVar3 + 0x6b & 0xfffffff8));
  if (iVar2 != 0 && iVar2 != 0x192fa3b7) {
    return iVar2;
  }
  if ((pcVar1 != (char *)0x0) && (*__s != '\0')) {
    sVar3 = strlen(pcVar1);
    sVar6 = strlen(__s);
    iVar2 = -(sVar3 + sVar6 + 0x15 & 0xfffffff8);
    *(char **)((int)auStack_440 + iVar2) = __s;
    direct_snprintf(auStack_438 + iVar2,sVar3 + sVar6 + 0xe,"%s/.directfbrc.%s",pcVar1);
    iVar2 = dfb_config_read(auStack_438 + iVar2);
    if (iVar2 != 0 && iVar2 != 0x192fa3b7) {
      return iVar2;
    }
  }
LAB_00075c62:
  iVar2 = direct_getenv("DFBARGS");
  if ((iVar2 != 0) && (iVar2 = FUN_000759a0(), iVar2 != 0)) {
    return iVar2;
  }
  iVar2 = direct_getenv("DIRECTFB_SESSION");
  if (iVar2 != 0) {
    dfb_config_set("session",iVar2);
  }
  if (param_1 == (int *)0x0 || local_42c == (int *)0x0) {
    if (__s != (char *)0x0) {
      sVar3 = strlen(local_428);
      pFVar4 = fopen("/proc/self/cmdline","r");
      if (pFVar4 != (FILE *)0x0) {
        fread(local_428,1,sVar3,pFVar4);
        do {
          sVar3 = fread(local_428,1,1,pFVar4);
          if ((sVar3 == 1) && (local_428[0] == '\0')) {
            sVar3 = fread(local_428,1,1,pFVar4);
          }
          iVar2 = 0;
          pcVar1 = local_428;
          do {
            if (sVar3 != 1) {
              if (iVar2 == 0) {
                fclose(pFVar4);
                goto LAB_00075d70;
              }
              break;
            }
            if (iVar2 == 0x3ff) break;
            pcVar1 = pcVar1 + 1;
            iVar2 = iVar2 + 1;
            sVar3 = fread(pcVar1,1,1,pFVar4);
          } while (*pcVar1 != '\0');
          pcVar1[iVar2] = '\0';
          fprintf(stderr,"commandline read: %s\n",local_428);
          iVar2 = strcmp(local_428,"--dfb-help");
          if (iVar2 == 0) goto LAB_00075eaa;
          iVar2 = strncmp(local_428,"--dfb:",6);
          if ((iVar2 == 0) && (iVar2 = FUN_000759a0(auStack_422), iVar2 != 0)) {
            local_42c = (int *)iVar2;
            fclose(pFVar4);
            return (int)local_42c;
          }
        } while( true );
      }
    }
  }
  else {
    iVar2 = *param_1;
    if (1 < iVar2) {
      iVar12 = 1;
      piVar13 = (int *)*local_42c;
      local_434 = param_1;
      do {
        pcVar1 = (char *)piVar13[iVar12];
        iVar7 = strcmp(pcVar1,"--dfb-help");
        if (iVar7 == 0) {
LAB_00075eaa:
          FUN_00072020();
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        iVar7 = strncmp(pcVar1,"--dfb:",6);
        if (iVar7 == 0) {
          iVar2 = FUN_000759a0(pcVar1 + 6);
          if (iVar2 != 0) {
            return iVar2;
          }
          piVar13 = (int *)*local_42c;
          iVar2 = *local_434;
          piVar13[iVar12] = 0;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar2);
      if (1 < iVar2) {
        iVar12 = 1;
        piVar15 = piVar13;
        do {
          piVar15 = piVar15 + 1;
          piVar8 = piVar15;
          iVar7 = iVar12;
          do {
            iVar9 = *piVar8;
            if (iVar9 != 0) {
              if (iVar7 <= iVar12) goto LAB_00075e5e;
              iVar14 = iVar7 - iVar12;
              if (iVar7 < iVar2) {
                piVar8 = piVar13 + iVar12 + 0x3fffffff;
                piVar11 = piVar13 + iVar7 + 1;
                while( true ) {
                  piVar8 = piVar8 + 1;
                  *piVar8 = iVar9;
                  if (piVar13 + iVar2 == piVar11) break;
                  iVar9 = *piVar11;
                  piVar11 = piVar11 + 1;
                }
              }
              goto LAB_00075e98;
            }
            iVar7 = iVar7 + 1;
            piVar8 = piVar8 + 1;
          } while (iVar7 < iVar2);
          if (iVar12 < iVar7) {
            iVar14 = iVar7 - iVar12;
LAB_00075e98:
            iVar2 = iVar2 - iVar14;
            *local_434 = iVar2;
          }
          else {
LAB_00075e5e:
            iVar2 = *local_434;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar2);
      }
    }
  }
LAB_00075d70:
  if (*(char *)(*local_430 + 0x20) == '\0') {
    *(undefined1 *)(*local_430 + 0x28) = 1;
    return 0;
  }
  return 0;
}
