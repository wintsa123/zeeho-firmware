// 功能：实现 ruserpass：处理相关业务逻辑；调用 secure_getenv、strlen、stpcpy、builtin_strncpy、fopen，使用字符串 "HOME"，并访问全局量 DAT_41e63a68，根据条件分支处理。
// 名称：ruserpass
// 地址：0x41e16d18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 ruserpass(char *param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_4a8 [4];
  char *local_4a4;
  char *local_4a0;
  char *local_49c;
  char *local_498;
  undefined1 *local_494;
  stat64 sStack_490;
  char local_428 [1028];

  local_498 = param_1;
  pcVar2 = secure_getenv("HOME");
  if (pcVar2 == (char *)0x0) {
    uVar7 = 0xffffffff;
    uVar1 = DAT_41e63a68;
  }
  else {
    sVar3 = strlen(pcVar2);
    iVar4 = -(sVar3 + 0xf & 0xfffffff8);
    pcVar2 = stpcpy(acStack_4a8 + iVar4,pcVar2);
    builtin_strncpy(pcVar2,"/.netrc",8);
    DAT_41e63a68 = fopen(acStack_4a8 + iVar4,"rce");
    if (DAT_41e63a68 != (FILE *)0x0) {
      DAT_41e63a68->_flags = DAT_41e63a68->_flags | 0x8000;
      iVar4 = gethostname(local_428,0x400);
      if (iVar4 < 0) {
        local_428[0] = '\0';
      }
      local_4a0 = strchrnul(local_428,0x2e);
      local_49c = &DAT_41e63a04;
      local_494 = &DAT_41e63a04;
      iVar4 = 0;
LAB_41e16dbe:
      do {
        iVar5 = FUN_41e16b98();
        if (iVar5 == 0) {
LAB_41e16e8c:
          fclose(DAT_41e63a68);
          return 0;
        }
        if (iVar5 == 1) goto LAB_41e16e2a;
      } while (iVar5 != 0xb);
      if (iVar4 == 0) {
        iVar5 = FUN_41e16b98();
        if (iVar5 != 10) goto LAB_41e16dbe;
        iVar5 = strcasecmp(local_498,&DAT_41e63a04);
        if (iVar5 != 0) {
          local_4a4 = strchr(local_498,0x2e);
          if ((local_4a4 == (char *)0x0) || (iVar5 = strcasecmp(local_4a4,local_4a0), iVar5 != 0))
          goto LAB_41e16dbe;
          local_4a4 = local_4a4 + -(int)local_498;
          iVar4 = strncasecmp(local_498,&DAT_41e63a04,(size_t)local_4a4);
          iVar5 = 0;
          if (iVar4 != 0) {
LAB_41e16e60:
            iVar4 = iVar5;
            goto LAB_41e16dbe;
          }
          iVar4 = 0;
          if (local_4a4[0x41e63a04] != '\0') goto LAB_41e16dbe;
          iVar5 = 0;
        }
      }
      else {
        iVar5 = iVar4;
      }
LAB_41e16e2a:
      uVar6 = FUN_41e16b98();
      if (1 < uVar6) {
        do {
          if (uVar6 == 0xb) break;
          if (uVar6 == 3) {
            iVar4 = strcmp((char *)*param_2,"anonymous");
            if (iVar4 != 0) {
              iVar4 = fileno(*(FILE **)(local_494 + 100));
              iVar4 = __fxstat64(3,iVar4,&sStack_490);
              if ((-1 < iVar4) && ((sStack_490.st_mode & 0x3f) != 0)) {
                dcgettext(&_libc_intl_domainname,"Error: .netrc file is readable by others.",5);
                warnx();
                dcgettext(&_libc_intl_domainname,
                          "Remove \'password\' line or make file unreadable by others.",5);
                warnx();
                goto LAB_41e16f6c;
              }
            }
            iVar4 = FUN_41e16b98();
            if ((iVar4 == 0) || (*param_3 != 0)) goto LAB_41e16e2a;
            sVar3 = strlen(local_49c);
            pvVar8 = malloc(sVar3 + 1);
            if (pvVar8 != (void *)0x0) {
              pvVar8 = memcpy(pvVar8,local_49c,sVar3 + 1);
              *param_3 = (int)pvVar8;
              goto LAB_41e16e2a;
            }
            dcgettext(&_libc_intl_domainname,"out of memory",5);
            warnx();
            goto LAB_41e16f6c;
          }
          if ((int)uVar6 < 4) {
            if (uVar6 == 2) goto code_r0x41e16e46;
          }
          else if (uVar6 - 4 < 2) goto LAB_41e16e2a;
          uVar7 = dcgettext(&_libc_intl_domainname,"Unknown .netrc keyword %s",5);
          warnx(uVar7,&DAT_41e63a04);
          uVar6 = FUN_41e16b98();
          if (uVar6 < 2) break;
        } while( true );
      }
      goto LAB_41e16e8c;
    }
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar7 = 0;
    uVar1 = 0;
    if (*(int *)((undefined *)0x8 + iVar5) != 2) {
      warn("%s",acStack_4a8 + iVar4);
      return 0;
    }
  }
  DAT_41e63a68 = (FILE *)uVar1;
  return uVar7;
code_r0x41e16e46:
  iVar4 = FUN_41e16b98();
  if (iVar4 == 0) goto LAB_41e16e2a;
  if ((char *)*param_2 == (char *)0x0) {
    sVar3 = strlen(&DAT_41e63a04);
    pvVar8 = malloc(sVar3 + 1);
    if (pvVar8 == (void *)0x0) {
      dcgettext(&_libc_intl_domainname,"out of memory",5);
      warnx();
LAB_41e16f6c:
      fclose(DAT_41e63a68);
      return 0xffffffff;
    }
    pvVar8 = memcpy(pvVar8,&DAT_41e63a04,sVar3 + 1);
    *param_2 = pvVar8;
    goto LAB_41e16e2a;
  }
  iVar4 = strcmp((char *)*param_2,&DAT_41e63a04);
  if (iVar4 != 0) goto LAB_41e16e60;
  goto LAB_41e16e2a;
}
