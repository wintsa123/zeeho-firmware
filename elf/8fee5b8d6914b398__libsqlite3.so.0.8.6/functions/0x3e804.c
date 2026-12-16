// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_malloc64、memcpy、strlen、memcmp、CARRY4，使用字符串 "file:"，并访问全局量 LAB_0003e86e，根据条件分支处理。
// 名称：FUN_0003e804
// 地址：0x3e804
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_0003e804(char *param_1,char *param_2,uint *param_3,int *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  char *pcVar12;
  int *piVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  bool bVar17;
  uint local_48;
  int *local_3c;
  char *local_38;
  char *local_34;
  int *local_2c;

  local_48 = *param_3;
  if (param_2 == (char *)0x0) {
    pcVar2 = (char *)sqlite3_malloc64(2,0);
    sVar1 = 0;
joined_r0x0003ea0a:
    if (pcVar2 == (char *)0x0) {
      return 7;
    }
    local_48 = local_48 & 0xffffffbf;
    memcpy(pcVar2,param_2,sVar1);
    pcVar2[sVar1] = '\0';
    pcVar2[sVar1 + 1] = '\0';
    goto LAB_0003e86e;
  }
  sVar1 = strlen(param_2);
  sVar1 = sVar1 & 0x3fffffff;
  if ((-1 < (int)(local_48 << 0x19)) && (DAT_00099304 == 0)) {
LAB_0003e844:
    pcVar2 = (char *)sqlite3_malloc64(sVar1 + 2,0);
    goto joined_r0x0003ea0a;
  }
  iVar3 = 0;
  uVar14 = sVar1 + 2;
  if ((sVar1 < 5) || (iVar4 = memcmp(param_2,"file:",5), iVar4 != 0)) goto LAB_0003e844;
  pcVar2 = param_2 + -1;
  local_48 = local_48 | 0x40;
  pcVar15 = pcVar2 + sVar1;
  do {
    pcVar2 = pcVar2 + 1;
    bVar17 = CARRY4(uVar14,(uint)(*pcVar2 == '&'));
    uVar14 = uVar14 + (*pcVar2 == '&');
    iVar3 = iVar3 + (uint)bVar17;
  } while (pcVar15 != pcVar2);
  pcVar2 = (char *)sqlite3_malloc64(uVar14,iVar3);
  if (pcVar2 == (char *)0x0) {
    return 7;
  }
  cVar8 = param_2[5];
  if (cVar8 != '/') {
    pcVar15 = (char *)0x5;
    bVar17 = false;
    if (cVar8 != '\0') {
      bVar17 = true;
    }
LAB_0003e8f4:
    if (cVar8 == '#') {
      bVar17 = false;
    }
    if (bVar17) {
      uVar14 = 0;
      iVar3 = 0;
LAB_0003e93c:
      pcVar7 = pcVar15 + 1;
      iVar4 = iVar3;
      if (cVar8 == '%') {
        uVar16 = (uint)(byte)param_2[(int)pcVar7];
        if ((((&DAT_000841c0)[uVar16] & 8) == 0) ||
           (uVar5 = (uint)(byte)(pcVar15 + (int)param_2)[2], ((&DAT_000841c0)[uVar5] & 8) == 0)) {
          if (uVar14 == 1) {
LAB_0003e9ec:
            uVar14 = 1;
            pcVar15 = param_2 + (int)pcVar7;
          }
          else {
LAB_0003e99e:
            if (uVar14 == 2 && cVar8 == '&') {
              uVar14 = 1;
              cVar8 = '\0';
            }
            pcVar15 = param_2 + (int)pcVar7;
          }
        }
        else {
          pcVar7 = pcVar15 + 3;
          iVar9 = (uVar5 + ((int)(uVar5 << 0x19) >> 0x1f) * -9 & 0xf) +
                  (uVar16 + ((int)(uVar16 << 0x19) >> 0x1f) * -9 & 0xf) * 0x10;
          cVar8 = (char)iVar9;
          if (iVar9 == 0) {
            cVar8 = param_2[(int)pcVar7];
            if (cVar8 != '#' && cVar8 != '\0') {
              pcVar15 = pcVar15 + 4 + (int)param_2;
              uVar16 = uVar14;
              if (uVar14 != 0) {
                uVar16 = 1;
              }
              do {
                pcVar7 = pcVar15 + ~(uint)param_2;
                uVar5 = uVar16;
                if (cVar8 != '?') {
                  uVar5 = uVar16 | 1;
                }
                if (uVar5 == 0) goto LAB_0003ec96;
                if (uVar14 == 1) {
                  if (cVar8 == '=' || cVar8 == '&') goto code_r0x0003ec94;
                }
                else if (cVar8 == '&' && uVar14 == 2) {
                  pcVar15 = param_2 + (int)pcVar7;
                  uVar14 = 2;
                  goto LAB_0003e932;
                }
                cVar8 = *pcVar15;
                pcVar15 = pcVar15 + 1;
                if (cVar8 == '\0' || cVar8 == '#') break;
              } while( true );
            }
            goto LAB_0003ea36;
          }
          pcVar15 = param_2 + (int)pcVar7;
        }
LAB_0003e92a:
        iVar3 = iVar4 + 1;
        pcVar2[iVar4] = cVar8;
        goto LAB_0003e932;
      }
      pcVar12 = param_2 + (int)pcVar7;
      pcVar15 = pcVar12;
      if (uVar14 != 1) {
        if (!(uVar14 == 0 && cVar8 == '?')) goto LAB_0003e99e;
        uVar14 = 1;
        cVar8 = '\0';
        goto LAB_0003e92a;
      }
      if (cVar8 != '=' && cVar8 != '&') goto LAB_0003e9ec;
      if (pcVar2[iVar3 + -1] != '\0') {
        if (cVar8 == '&') {
          iVar4 = iVar3 + 1;
          pcVar2[iVar3] = '\0';
          cVar8 = '\0';
        }
        else {
          uVar14 = 2;
          cVar8 = '\0';
        }
        goto LAB_0003e92a;
      }
      if (!(*pcVar12 != '\0' && *pcVar12 != '#')) goto LAB_0003eba2;
      while (pcVar15[-1] != '&') {
        pcVar12 = pcVar12 + 1;
        pcVar7 = pcVar7 + 1;
        pcVar15 = param_2 + (int)pcVar7;
        if (*pcVar12 == '\0' || *pcVar12 == '#') goto LAB_0003eba2;
      }
LAB_0003e932:
      cVar8 = *pcVar15;
      pcVar15 = pcVar7;
      if (cVar8 == '#' || cVar8 == '\0') goto LAB_0003ea36;
      goto LAB_0003e93c;
    }
    iVar4 = 1;
    pcVar15 = pcVar2;
    goto LAB_0003ea42;
  }
  if (param_2[6] != '/') {
    bVar17 = true;
    pcVar15 = (char *)0x5;
    goto LAB_0003e8f4;
  }
  cVar8 = param_2[7];
  pcVar15 = param_2 + 7;
  bVar17 = cVar8 != '\0';
  if (cVar8 == '/' || cVar8 == '\0') {
    pcVar15 = (char *)0x7;
    goto LAB_0003e8f4;
  }
  pcVar7 = pcVar15;
  iVar3 = 7;
  do {
    iVar4 = iVar3;
    pcVar7 = pcVar7 + 1;
    iVar3 = iVar4 + 1;
  } while (*pcVar7 != '\0' && *pcVar7 != '/');
  if ((iVar3 == 0x10) && (iVar3 = memcmp("localhost",pcVar15,9), iVar3 == 0)) {
    cVar8 = param_2[0x10];
    bVar17 = cVar8 != '\0';
    pcVar15 = (char *)0x10;
    goto LAB_0003e8f4;
  }
  uVar11 = 1;
  uVar6 = sqlite3_mprintf("invalid uri authority: %.*s",iVar4 + -6,pcVar15);
  *param_6 = uVar6;
  goto LAB_0003ea28;
code_r0x0003ec94:
  uVar5 = uVar14;
LAB_0003ec96:
  uVar14 = uVar5;
  pcVar15 = param_2 + (int)pcVar7;
  goto LAB_0003e932;
LAB_0003ea36:
  if (uVar14 == 1) {
LAB_0003eba2:
    iVar4 = iVar3 + 2;
    pcVar2[iVar3] = '\0';
    pcVar15 = pcVar2 + iVar3 + 1;
  }
  else {
    iVar4 = iVar3 + 1;
    pcVar15 = pcVar2 + iVar3;
  }
LAB_0003ea42:
  *pcVar15 = '\0';
  pcVar2[iVar4] = '\0';
  sVar1 = strlen(pcVar2);
  iVar3 = (sVar1 & 0x3fffffff) + 1;
  pcVar15 = pcVar2 + iVar3;
  if (pcVar2[iVar3] != '\0') {
    local_3c = &DAT_00099fc0;
    local_2c = &DAT_00099f98;
    local_34 = param_1;
    do {
      sVar1 = strlen(pcVar15);
      uVar16 = sVar1 & 0x3fffffff;
      pcVar7 = pcVar15 + uVar16 + 1;
      sVar1 = strlen(pcVar7);
      uVar14 = sVar1 & 0x3fffffff;
      if (uVar16 == 3) {
        if (((*pcVar15 == 'v') && (pcVar15[1] == 'f')) && (pcVar15[2] == 's')) {
          local_34 = pcVar7;
        }
      }
      else if (uVar16 == 5) {
        iVar3 = memcmp("cache",pcVar15,5);
        if (iVar3 == 0) {
          uVar16 = 0x60000;
          uVar5 = 0x60000;
          local_38 = "cache";
          piVar13 = local_3c;
          goto LAB_0003eb04;
        }
      }
      else if (((uVar16 == 4) && (*pcVar15 == 'm')) &&
              ((pcVar15[1] == 'o' && ((pcVar15[2] == 'd' && (pcVar15[3] == 'e')))))) {
        uVar5 = 0x87;
        uVar16 = local_48 & 0x87;
        local_38 = "access";
        piVar13 = local_2c;
LAB_0003eb04:
        pcVar15 = (char *)*piVar13;
        if (pcVar15 != (char *)0x0) {
          while ((sVar1 = strlen(pcVar15), uVar14 != (sVar1 & 0x3fffffff) ||
                 (iVar3 = memcmp(pcVar7,pcVar15,uVar14), iVar3 != 0))) {
            piVar13 = piVar13 + 2;
            pcVar15 = (char *)*piVar13;
            if (pcVar15 == (char *)0x0) goto LAB_0003eb44;
          }
          uVar10 = piVar13[1];
          if (uVar10 != 0) {
            if ((int)(uVar10 & 0xffffff7f) <= (int)uVar16) {
              local_48 = uVar10 | local_48 & ~uVar5;
              goto LAB_0003ea9e;
            }
            uVar11 = 3;
            uVar6 = sqlite3_mprintf("%s mode not allowed: %s",local_38,pcVar7);
            *param_6 = uVar6;
            goto LAB_0003ea28;
          }
        }
LAB_0003eb44:
        uVar11 = 1;
        uVar6 = sqlite3_mprintf("no such %s mode: %s",local_38,pcVar7);
        *param_6 = uVar6;
        goto LAB_0003ea28;
      }
LAB_0003ea9e:
      pcVar15 = pcVar7 + uVar14 + 1;
    } while (pcVar7[uVar14 + 1] != '\0');
    param_1 = local_34;
  }
LAB_0003e86e:
  uVar11 = 0;
  iVar3 = sqlite3_vfs_find(param_1);
  *param_4 = iVar3;
  pcVar15 = pcVar2;
  if (iVar3 != 0) goto LAB_0003e880;
  uVar11 = 1;
  uVar6 = sqlite3_mprintf("no such vfs: %s",param_1);
  *param_6 = uVar6;
LAB_0003ea28:
  pcVar15 = (char *)0x0;
  sqlite3_free(pcVar2);
LAB_0003e880:
  *param_3 = local_48;
  *param_5 = pcVar15;
  return uVar11;
}
