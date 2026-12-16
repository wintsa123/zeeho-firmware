// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023ba0、strlen、strcspn、strchr、FUN_00023bac，使用字符串 "\x01\x02\x03\x04\x05\x06\a\b\t \v\f\r\x0e\x0f…"，并访问全局量 LAB_0004f26c，根据条件分支处理。
// 名称：FUN_0004ef8c
// 地址：0x4ef8c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0004ef8c(char *param_1,int *param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  void *pvVar6;
  byte *pbVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar16;
  byte *pbVar15;
  byte *__s;
  byte bVar17;
  char *pcVar18;
  size_t local_ac;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  int local_80;
  char local_7c;
  int local_54;
  byte *pbStack_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  byte *pbStack_40;
  int local_3c;
  byte *pbStack_38;
  int local_34;
  int iStack_30;
  byte *pbStack_2c;

  pbStack_50 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34 = 0;
  local_54 = 0;
  iStack_30 = 0;
  local_44 = 0;
  local_3c = 0;
  pbStack_40 = pbStack_50;
  pbStack_38 = pbStack_50;
  pbStack_2c = pbStack_50;
  FUN_00023ba0(auStack_a0,8000000);
  sVar3 = strlen(param_1);
  if (((8000000 < sVar3) ||
      (sVar4 = strcspn(param_1,
                       "\x01\x02\x03\x04\x05\x06\a\b\t\n\v\f\r\x0e\x0f\x10\x11\x12\x13\x14\x15\x16\x17\x18\x19\x1a\x1b\x1c\x1d\x1e\x1f\x7f"
                      ), sVar3 != sVar4)) ||
     ((-1 < (int)(param_3 << 0x14) && (pcVar18 = strchr(param_1,0x20), pcVar18 != (char *)0x0)))) {
    iVar5 = 3;
LAB_0004f26c:
    FUN_00023bac(auStack_a0);
    FUN_0004e834(&local_54);
    return iVar5;
  }
  pcVar18 = (char *)&local_80;
  iVar5 = FUN_0004ef00(param_1,pcVar18,0x29,(param_3 & 0x204) != 0);
  if (iVar5 == 0) {
    if ((param_3 & 0x204) == 0) {
      FUN_00023bac(auStack_a0);
      FUN_0004e834(&local_54);
      return 0x1b;
    }
    pcVar8 = param_1;
    if ((int)(param_3 << 0x1d) < 0) {
      pcVar18 = "https";
LAB_0004f02e:
      local_54 = (*DAT_0007587c)(pcVar18);
      if (local_54 == 0) goto LAB_0004f3ce;
    }
    else {
      pcVar18 = (char *)0x0;
    }
    sVar4 = strcspn(pcVar8,"/?#");
    __s = (byte *)(pcVar8 + sVar4);
    local_ac = sVar3 - ((int)__s - (int)param_1);
    if (sVar4 == 0) {
      if (-1 < (int)(param_3 << 0x15)) {
        FUN_00023bac(auStack_a0);
        FUN_0004e834(&local_54);
        return 0xe;
      }
      iVar5 = FUN_00023c20(auStack_a0,&DAT_00061b48);
      if (iVar5 != 0) goto LAB_0004f3ce;
    }
    else {
      iVar5 = FUN_0004eb0c(&local_54,pcVar8,sVar4,param_3,auStack_a0,iVar5 != 0);
      if (iVar5 != 0) goto LAB_0004f26c;
      if (((uint)((int *)pcVar18 == (int *)0x0) & param_3 >> 9) != 0) {
        uVar9 = FUN_00023c6c(auStack_a0);
        iVar5 = curl_strnequal(uVar9,&DAT_00061528,4);
        if (iVar5 == 0) {
          iVar5 = curl_strnequal(uVar9,"dict.",5);
          if (iVar5 == 0) {
            iVar5 = curl_strnequal(uVar9,"ldap.",5);
            if (iVar5 == 0) {
              iVar5 = curl_strnequal(uVar9,"imap.",5);
              if (iVar5 == 0) {
                iVar5 = curl_strnequal(uVar9,"smtp.",5);
                if (iVar5 == 0) {
                  iVar5 = curl_strnequal(uVar9,"pop3.",5);
                  if (iVar5 == 0) {
                    puVar10 = &DAT_0005bc3c;
                  }
                  else {
                    puVar10 = &DAT_00061508;
                  }
                }
                else {
                  puVar10 = &DAT_0005e278;
                }
              }
              else {
                puVar10 = &DAT_0005cbc0;
              }
            }
            else {
              puVar10 = &DAT_00061500;
            }
          }
          else {
            puVar10 = &DAT_00061510;
          }
        }
        else {
          puVar10 = &DAT_0005bc44;
        }
        local_54 = (*DAT_0007587c)(puVar10);
        if (local_54 == 0) goto LAB_0004f3ce;
      }
    }
    goto LAB_0004f08a;
  }
  if ((local_80 != 0x656c6966) || (local_7c != '\0')) {
    pcVar8 = param_1 + iVar5 + 1;
    if (param_1[iVar5 + 1] == '/') {
      iVar11 = 0;
      do {
        pcVar8 = pcVar8 + 1;
        iVar12 = iVar11 + 1;
        if (*pcVar8 != '/') {
          iVar12 = FUN_0004bca8(pcVar18,0xffffffff);
          if ((iVar12 == 0) && (-1 < (int)(param_3 << 0x1c))) goto LAB_0004f2ce;
          if (iVar11 != 3) goto LAB_0004f02e;
          goto LAB_0004f466;
        }
        iVar11 = iVar12;
      } while (iVar12 != 4);
    }
    iVar5 = FUN_0004bca8(pcVar18,0xffffffff);
    if ((iVar5 == 0) && (-1 < (int)(param_3 << 0x1c))) {
LAB_0004f2ce:
      FUN_00023bac(auStack_a0);
      FUN_0004e834(&local_54);
      return 5;
    }
LAB_0004f466:
    FUN_00023bac(auStack_a0);
    FUN_0004e834(&local_54);
    return 0x1c;
  }
  if (sVar3 < 7) goto LAB_0004f352;
  local_ac = sVar3 - 5;
  __s = (byte *)(param_1 + 5);
  local_54 = (*DAT_0007587c)("file");
  if (local_54 == 0) goto LAB_0004f3ce;
  if ((param_1[5] == '/') && (param_1[6] == '/')) {
    __s = (byte *)(param_1 + 7);
    if (((byte)param_1[7] != 0x2f) &&
       (((0x19 < ((byte)param_1[7] & 0xffffffdf) - 0x41 || (param_1[8] != ':' && param_1[8] != '|'))
        || (cVar2 = param_1[9], cVar2 != '\0' && (cVar2 != '/' && cVar2 != '\\'))))) {
      iVar5 = curl_strnequal(__s,"localhost/",10);
      if ((iVar5 == 0) && (iVar5 = curl_strnequal(__s,"127.0.0.1/",10), iVar5 == 0))
      goto LAB_0004f352;
      __s = (byte *)(param_1 + 0x10);
    }
    local_ac = sVar3 - ((int)__s - (int)param_1);
  }
  FUN_00023bd0(auStack_a0);
  if (*__s == 0x2f) {
    if (((__s[1] & 0xffffffdf) - 0x41 < 0x1a) && (__s[2] == 0x7c || __s[2] == 0x3a)) {
      bVar17 = __s[3];
      if (bVar17 == 0x5c || bVar17 == 0x2f) goto LAB_0004f352;
      goto LAB_0004f34c;
    }
  }
  else if (((*__s & 0xffffffdf) - 0x41 < 0x1a) && (__s[1] == 0x7c || __s[1] == 0x3a)) {
    bVar17 = __s[2];
    if (bVar17 == 0x5c || bVar17 == 0x2f) goto LAB_0004f352;
LAB_0004f34c:
    if (bVar17 == 0) {
LAB_0004f352:
      FUN_00023bac(auStack_a0);
      FUN_0004e834(&local_54);
      return 0x13;
    }
  }
LAB_0004f08a:
  pcVar18 = strchr((char *)__s,0x23);
  if (pcVar18 == (char *)0x0) {
    pvVar6 = memchr(__s,0x3f,local_ac);
    if (pvVar6 != (void *)0x0) {
      uVar13 = local_ac - ((int)pvVar6 - (int)__s);
      goto LAB_0004f0f2;
    }
LAB_0004f408:
    if (local_ac == 0) goto LAB_0004f230;
    if ((int)(param_3 << 0x18) < 0) goto LAB_0004f142;
LAB_0004f41a:
    if (local_ac == 1) goto LAB_0004f230;
    pbVar7 = __s;
    if (pbStack_38 == (byte *)0x0) goto LAB_0004f428;
  }
  else {
    sVar3 = (int)pcVar18 - (int)__s;
    uVar13 = local_ac - sVar3;
    if (1 < uVar13) {
      if ((int)(param_3 << 0x18) < 0) {
        FUN_00023ba0(auStack_90,8000000);
        iVar5 = FUN_0004e888(auStack_90,pcVar18 + 1,uVar13,1,0);
        if (iVar5 != 0) goto LAB_0004f3ce;
        iStack_30 = FUN_00023c6c(auStack_90);
      }
      else {
        iStack_30 = FUN_00046638(pcVar18 + 1,uVar13);
        if (iStack_30 == 0) goto LAB_0004f3ce;
      }
    }
    pvVar6 = memchr(__s,0x3f,sVar3);
    uVar13 = (int)pcVar18 - (int)pvVar6;
    local_ac = sVar3;
    if (pvVar6 == (void *)0x0) goto LAB_0004f408;
LAB_0004f0f2:
    local_ac = local_ac - uVar13;
    if (uVar13 < 2) {
      local_34 = (*DAT_0007587c)(&DAT_00061b48);
      if (local_34 == 0) goto LAB_0004f3ce;
      goto LAB_0004f408;
    }
    if ((param_3 & 0x80) == 0) {
      local_34 = FUN_00046638((int)pvVar6 + 1,uVar13);
      if (local_34 == 0) goto LAB_0004f3ce;
      *(undefined1 *)(uVar13 + local_34 + -1) = 0;
      if (local_ac == 0) goto LAB_0004f230;
      goto LAB_0004f41a;
    }
    FUN_00023ba0(auStack_90,8000000);
    iVar5 = FUN_0004e888(auStack_90,(int)pvVar6 + 1,uVar13 - 1,1,1);
    if (iVar5 != 0) goto LAB_0004f3ce;
    local_34 = FUN_00023c6c(auStack_90);
    if (local_ac == 0) goto LAB_0004f230;
LAB_0004f142:
    FUN_00023ba0(auStack_90,8000000);
    iVar5 = FUN_0004e888(auStack_90,__s,local_ac,1,0);
    if (iVar5 != 0) goto LAB_0004f3ce;
    local_ac = FUN_00023c74(auStack_90);
    __s = (byte *)FUN_00023c6c(auStack_90);
    pbStack_38 = __s;
    if (local_ac < 2) goto LAB_0004f230;
    pbVar7 = (byte *)0x0;
    if (__s == (byte *)0x0) {
LAB_0004f428:
      __s = (byte *)FUN_00046638(pbVar7,local_ac + 1);
      pbStack_38 = __s;
      if (__s == (byte *)0x0) goto LAB_0004f3ce;
      __s[local_ac] = 0;
    }
    else {
      __s[local_ac] = 0;
    }
  }
  if (((param_3 & 0x10) != 0) || (pvVar6 = memchr(__s,0x2e,local_ac), pvVar6 == (void *)0x0))
  goto LAB_0004f230;
  pbVar7 = (byte *)(*DAT_00075870)(local_ac + 1);
  if (pbVar7 == (byte *)0x0) {
LAB_0004f3ce:
    FUN_00023bac(auStack_a0);
    FUN_0004e834(&local_54);
    return 7;
  }
  pbVar14 = __s + local_ac;
  *pbVar7 = 0;
  pbVar15 = pbVar7;
  do {
    bVar17 = *__s;
    if (bVar17 == 0x2e) {
      bVar1 = __s[1];
      if (bVar1 == 0x2f) {
LAB_0004f48e:
        __s = __s + 2;
      }
      else {
        if ((bVar1 != 0x2e) || (__s[2] != 0x2f)) {
          if (((((*__s != 0x2e) || (bVar1 != 0)) && ((__s[1] != 0x2e || (__s[2] != 0)))) &&
              ((*__s != 0x2e || (bVar1 != 0x3f)))) &&
             ((pbVar16 = pbVar15, __s[1] != 0x2e || (__s[2] != 0x3f)))) goto LAB_0004f1f2;
          *pbVar7 = 0;
          break;
        }
        __s = __s + 3;
      }
    }
    else {
      pbVar16 = pbVar15;
      if (bVar17 == 0x2f) {
        bVar1 = __s[1];
        if ((bVar1 == 0x2e) && (__s[2] == 0x2f)) goto LAB_0004f48e;
        if ((*__s == 0x2f) &&
           (((bVar1 == 0x2e && (__s[2] == 0)) || ((bVar1 == 0x2e && (__s[2] == 0x3f)))))) {
          *pbVar15 = 0x2f;
          pbVar15[1] = 0;
          break;
        }
        iVar5 = strncmp("/../",(char *)__s,4);
        if (iVar5 == 0) {
          __s = __s + 3;
          do {
            if (pbVar15 <= pbVar7) break;
            pbVar15 = pbVar15 + -1;
          } while (*pbVar15 != 0x2f);
          *pbVar15 = 0;
          goto LAB_0004f214;
        }
        iVar5 = strcmp("/..",(char *)__s);
        if ((iVar5 == 0) || (iVar5 = strncmp("/..?",(char *)__s,4), iVar5 == 0)) goto LAB_0004f4fc;
      }
LAB_0004f1f2:
      do {
        __s = __s + 1;
        pbVar15 = pbVar16 + 1;
        *pbVar16 = bVar17;
        bVar17 = *__s;
        pbVar16 = pbVar15;
      } while ((bVar17 & 0xef) != 0x2f && bVar17 != 0);
      *pbVar15 = 0;
    }
LAB_0004f214:
  } while (__s < pbVar14);
  goto LAB_0004f220;
  while (pbVar15 = pbVar15 + -1, *pbVar15 != 0x2f) {
LAB_0004f4fc:
    if (pbVar15 <= pbVar7) break;
  }
  *pbVar15 = 0x2f;
  pbVar15[1] = 0;
LAB_0004f220:
  (*DAT_00075874)(pbStack_38);
  pbStack_38 = pbVar7;
LAB_0004f230:
  local_44 = FUN_00023c6c(auStack_a0);
  FUN_0004e834(param_2);
  *param_2 = local_54;
  param_2[1] = (int)pbStack_50;
  param_2[2] = iStack_4c;
  param_2[3] = iStack_48;
  param_2[4] = local_44;
  param_2[5] = (int)pbStack_40;
  param_2[6] = local_3c;
  param_2[7] = (int)pbStack_38;
  param_2[8] = local_34;
  param_2[9] = iStack_30;
  param_2[10] = (int)pbStack_2c;
  return 0;
}
