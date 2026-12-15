// 功能：内部函数：中止执行流程或报告断言失败；调用 WARNING、block、FUN_41dfa350、FUN_41df9720、FUN_41df98ec，使用字符串 "': if (iVar15 == 0) { i…"，并访问全局量 LAB_41dfa748，按多分支选择处理路径。
// 名称：FUN_41dfa618
// 地址：0x41dfa618
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING (jumptable): Removing unreachable block (ram,0x41e03706) */
/* WARNING: Removing unreachable block (ram,0x41e03706) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_41dfa618(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int *param_5,
                 uint param_6,int param_7,char *param_8,char *param_9,uint param_10)

{
  bool bVar1;
  bool bVar2;
  byte *__nptr;
  void *pvVar3;
  size_t sVar4;
  undefined4 uVar5;
  long lVar6;
  byte *pbVar7;
  size_t sVar8;
  char *pcVar9;
  undefined1 *puVar10;
  __pid_t _Var11;
  int iVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  char *pcVar18;
  uint uVar19;
  char *pcVar20;
  undefined4 *puVar21;
  int iVar22;
  char *__s;
  int iVar23;
  byte *pbVar24;
  char *pcVar25;
  bool bVar26;
  char cVar27;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_8c;
  uint local_80;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  byte *local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 auStack_58 [5];
  undefined1 local_44 [4];
  uint local_40 [5];
  undefined1 local_2c [8];

  iVar22 = *param_5;
  iVar15 = iVar22 + 1;
  pcVar18 = (char *)(param_4 + iVar15);
  bVar13 = *(byte *)(param_4 + iVar15);
  if (bVar13 == 0x28) {
    iVar15 = iVar22 + 2;
    if (*(char *)(param_4 + iVar15) == '(') {
      pcVar20 = (char *)(iVar22 + 3);
      pcVar18 = pcVar20 + param_4;
      cVar27 = pcVar20[param_4];
      if (cVar27 != '\0') {
        if (cVar27 == ')') {
          pcVar25 = pcVar20;
        }
        else {
          iVar22 = 0;
          do {
            if (cVar27 == '(') {
              iVar22 = iVar22 + 1;
            }
            else if (cVar27 == ')') {
              iVar22 = iVar22 + -1;
            }
            pcVar25 = pcVar18 + (1 - param_4);
            pcVar18 = pcVar18 + 1;
            cVar27 = *pcVar18;
            if (cVar27 == '\0') goto LAB_41dfa748;
          } while (cVar27 != ')' || iVar22 != 0);
        }
        if (pcVar25[param_4 + 1] == ')') {
          *param_5 = (int)pcVar20;
          uVar14 = FUN_41dfa350(param_1,param_2,param_3,param_4,param_5,param_6,0);
          return uVar14;
        }
      }
    }
LAB_41dfa748:
    pvVar3 = (void *)0x0;
    *param_5 = iVar15;
    cVar27 = *(char *)(param_4 + iVar15);
    if (param_10 != 0) {
      param_7 = 0;
    }
    local_5c = 0;
    auStack_58[0] = 0;
    if (cVar27 == '\0') {
      pvVar3 = (void *)0x0;
    }
    else {
      local_40[0] = 1;
      iVar15 = 0;
      do {
        switch(cVar27) {
        case '\"':
          if (iVar15 == 0) {
            iVar15 = 2;
          }
          else {
            bVar26 = iVar15 != 2;
            iVar15 = 0;
            if (bVar26) {
              iVar15 = 1;
            }
          }
          break;
        case '\'':
          if (iVar15 == 0) {
            iVar15 = 1;
          }
          else if (iVar15 == 1) {
            iVar15 = 0;
          }
          else {
            iVar15 = 2;
          }
          break;
        case '(':
          if (iVar15 != 0) break;
          pvVar3 = (void *)FUN_41df9720(pvVar3,&local_5c,auStack_58);
          local_40[0] = local_40[0] + 1;
          goto joined_r0x41dfa83e;
        case ')':
          if ((iVar15 == 0) && (local_40[0] = local_40[0] - 1, local_40[0] == 0)) {
            if (pvVar3 == (void *)0x0) {
              return 0;
            }
            if (DAT_41e6467c != 0) {
              (*(code *)(DAT_41e64638 ^ __pointer_chk_guard))(1,local_40);
            }
            uVar14 = FUN_41df98ec(pvVar3,param_1,param_2,param_3,param_6,param_7,param_8,param_9);
            if (DAT_41e6467c != 0) {
              (*(code *)(DAT_41e64638 ^ __pointer_chk_guard))(local_40[0],0);
            }
            free(pvVar3);
            return uVar14;
          }
        }
        pvVar3 = (void *)FUN_41df9720(pvVar3,&local_5c,auStack_58);
joined_r0x41dfa83e:
        if (pvVar3 == (void *)0x0) {
          return 1;
        }
        iVar22 = *param_5;
        *param_5 = iVar22 + 1;
        cVar27 = *(char *)(param_4 + iVar22 + 1);
      } while (cVar27 != '\0');
    }
    free(pvVar3);
    return 5;
  }
  if (bVar13 < 0x29) {
    if (((bVar13 == 0x22) || (bVar13 == 0x27)) || (bVar13 == 0)) goto LAB_41dfa650;
  }
  else if (bVar13 == 0x5b) {
    *param_5 = iVar22 + 2;
    uVar14 = FUN_41dfa350();
    return uVar14;
  }
  *param_5 = iVar15;
  local_74 = 0;
  uStack_70 = 0;
  uVar14 = (uint)*(byte *)(param_4 + iVar15);
  local_6c = 0;
  uStack_68 = 0;
  if (uVar14 != 0x7b) {
    uVar16 = uVar14;
    if (uVar14 != 0x23) goto LAB_41dfa694;
    pbVar24 = (byte *)0x0;
    uVar16 = 0;
    bVar26 = false;
LAB_41dfa9a4:
    __nptr = (byte *)0x0;
    local_44[0] = 0;
    bVar2 = false;
    local_8c = (char *)FUN_41da320c(DAT_41e64490 + -1,local_44,10);
    goto LAB_41dfa9c2;
  }
  iVar15 = iVar22 + 2;
  *param_5 = iVar15;
  uVar16 = (uint)*(byte *)(param_4 + iVar15);
  if (uVar16 == 0x23) {
    iVar15 = iVar22 + 3;
    *param_5 = iVar15;
    bVar2 = true;
    uVar16 = (uint)*(byte *)(param_4 + iVar15);
  }
  else {
LAB_41dfa694:
    bVar2 = false;
  }
  iVar23 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar19 = (*(ushort *)(*(int *)((undefined *)0x14 + iVar23) + uVar16 * 2) & 0x7ff) >> 10;
  if (uVar16 == 0x5f) {
    uVar19 = 1;
  }
  if (uVar19 == 0) {
    if (uVar16 - 0x30 < 10) {
      __nptr = (byte *)0x0;
      do {
        __nptr = (byte *)FUN_41df9720(__nptr,&local_74,&uStack_70);
        if (__nptr == (byte *)0x0) goto LAB_41dfa6fc;
        if (uVar14 != 0x7b) {
          if ((*pcVar18 == '{') && (*(char *)(param_4 + *param_5) != '}'))
          goto switchD_41dfae84_caseD_24;
          uVar14 = (uint)*__nptr;
          if (9 < uVar14 - 0x30) {
            bVar26 = false;
            uVar16 = 0;
            pbVar24 = (byte *)0x0;
            goto LAB_41dfa95c;
          }
          bVar26 = false;
          uVar16 = 0;
          pbVar24 = (byte *)0x0;
          goto LAB_41dfae36;
        }
        iVar12 = *param_5 + 1;
        *param_5 = iVar12;
        uVar16 = (uint)*(byte *)(param_4 + iVar12);
      } while (uVar16 - 0x30 < 10);
      bVar1 = true;
      goto LAB_41dfae72;
    }
    pvVar3 = memchr(&DAT_41e46df8,uVar16,3);
    if (pvVar3 != (void *)0x0) {
      __nptr = (byte *)FUN_41df9720(0,&local_74,&uStack_70,uVar16);
      if (__nptr == (byte *)0x0) {
LAB_41dfa6fc:
        __nptr = (byte *)0x0;
        uVar14 = 1;
        pbVar24 = (byte *)0x0;
        goto LAB_41dfa704;
      }
      bVar1 = true;
      iVar12 = *param_5 + 1;
      *param_5 = iVar12;
      goto LAB_41dfa924;
    }
    __nptr = (byte *)0x0;
    if (uVar14 == 0x7b) {
      uVar14 = 5;
      pbVar24 = __nptr;
      goto LAB_41dfa704;
    }
    iVar15 = iVar15 + -1;
    uVar16 = 0;
    bVar26 = false;
    bVar1 = false;
    pbVar7 = __nptr;
LAB_41dfa936:
    *param_5 = iVar15;
    pbVar24 = pbVar7;
    if (*pcVar18 == '{') {
LAB_41dface8:
      if (*(char *)(param_4 + *param_5) != '}') {
LAB_41dfacf2:
        uVar14 = 5;
        goto LAB_41dfa704;
      }
    }
    if (__nptr == (byte *)0x0) {
      if (!bVar2) {
        *param_5 = iVar22;
LAB_41dfa650:
        iVar15 = FUN_41df9720(*param_1,param_2,param_3,0x24);
        *param_1 = iVar15;
        return (uint)(iVar15 == 0);
      }
      goto LAB_41dfa9a4;
    }
  }
  else {
    __nptr = (byte *)0x0;
    do {
      __nptr = (byte *)FUN_41df9720(__nptr,&local_74,&uStack_70);
      if (__nptr == (byte *)0x0) goto LAB_41dfa6fc;
      iVar12 = *param_5 + 1;
      iVar15 = *(int *)((undefined *)0x14 + iVar23);
      *param_5 = iVar12;
      uVar16 = (*(ushort *)(iVar15 + (uint)*(byte *)(param_4 + iVar12) * 2) & 0xf) >> 3;
      if (*(byte *)(param_4 + iVar12) == 0x5f) {
        uVar16 = 1;
      }
    } while (uVar16 != 0);
    bVar1 = false;
LAB_41dfa924:
    if (uVar14 != 0x7b) {
      iVar15 = iVar12 + -1;
      uVar16 = 0;
      bVar26 = false;
      pbVar7 = (byte *)0x0;
      goto LAB_41dfa936;
    }
    uVar16 = (uint)*(byte *)(param_4 + iVar12);
LAB_41dfae72:
    if (uVar16 < 0x40) {
      switch(uVar16) {
      case 0x23:
        iVar15 = iVar12 + 1;
        pbVar24 = (byte *)(param_4 + iVar15);
        if (*(char *)(param_4 + iVar15) == '#') {
          iVar23 = iVar12 + 2;
          bVar26 = false;
          pbVar24 = (byte *)(param_4 + iVar23);
          uVar16 = 0x4c;
        }
        else {
          uVar16 = 0x23;
          bVar26 = false;
          iVar23 = iVar15;
          iVar15 = iVar12;
        }
        break;
      default:
        goto switchD_41dfae84_caseD_24;
      case 0x25:
        iVar15 = iVar12 + 1;
        pbVar24 = (byte *)(param_4 + iVar15);
        if (*(char *)(param_4 + iVar15) == '%') {
          bVar26 = false;
          pbVar24 = (byte *)(param_4 + iVar12 + 2);
          uVar16 = 0x52;
          iVar23 = iVar12 + 2;
        }
        else {
          uVar16 = 0x25;
          bVar26 = false;
          iVar23 = iVar15;
          iVar15 = iVar12;
        }
        break;
      case 0x2b:
      case 0x2d:
      case 0x3d:
      case 0x3f:
        pbVar24 = (byte *)(param_4 + iVar12 + 1);
        bVar26 = false;
        iVar23 = iVar12 + 1;
        iVar15 = iVar12;
        break;
      case 0x3a:
        iVar15 = iVar12 + 1;
        pvVar3 = memchr(&DAT_41e46dfc,(uint)*(byte *)(param_4 + iVar15),4);
        pbVar24 = (byte *)0x0;
        if (pvVar3 != (void *)0x0) {
          *param_5 = iVar15;
          uVar16 = (uint)*(byte *)(param_4 + iVar15);
          pbVar24 = (byte *)(param_4 + iVar12 + 2);
          bVar26 = true;
          iVar23 = iVar12 + 2;
          break;
        }
        goto LAB_41dfacf2;
      }
      *param_5 = iVar23;
      bVar13 = *pbVar24;
      if (bVar13 == 0) {
        pbVar7 = (byte *)0x0;
      }
      else {
        uVar14 = 0;
        cVar27 = '\0';
        iVar12 = 0;
        pbVar24 = (byte *)0x0;
        do {
          if (bVar13 == 0x5c) {
            if (cVar27 != '\0') goto LAB_41dfaf26;
            *param_5 = iVar23 + 1;
            if (*(char *)(param_4 + iVar23 + 1) == '\0') {
              uVar14 = 5;
            }
            else {
              pbVar24 = (byte *)FUN_41df9720(pbVar24,&local_6c,&uStack_68);
              pbVar7 = (byte *)0x0;
              if (pbVar24 != (byte *)0x0) goto LAB_41dfaf26;
LAB_41dfafde:
              uVar14 = 1;
              pbVar24 = pbVar7;
            }
            goto LAB_41dfa704;
          }
          if (bVar13 < 0x5d) {
            if (bVar13 == 0x22) {
              if (cVar27 == '\0') {
                uVar14 = 2;
                cVar27 = '\x02';
              }
              else {
                cVar27 = uVar14 != 2;
                uVar14 = (uint)(byte)cVar27;
              }
            }
            else if (bVar13 == 0x27) {
              if (cVar27 == '\0') {
                uVar14 = 1;
                cVar27 = '\x01';
              }
              else if (cVar27 == '\x01') {
                uVar14 = 0;
                cVar27 = '\0';
              }
              else {
                uVar14 = 2;
                cVar27 = '\x02';
              }
            }
          }
          else if (bVar13 == 0x7b) {
            if (cVar27 == '\0') {
              iVar12 = iVar12 + 1;
            }
          }
          else if ((bVar13 == 0x7d) && (cVar27 == '\0')) {
            if (iVar12 == 0) goto LAB_41dfacde;
            iVar12 = iVar12 + -1;
          }
LAB_41dfaf26:
          pbVar7 = (byte *)FUN_41df9720(pbVar24,&local_6c,&uStack_68,
                                        *(undefined1 *)(param_4 + *param_5));
          if (pbVar7 == (byte *)0x0) goto LAB_41dfafde;
          iVar15 = *param_5;
          iVar23 = iVar15 + 1;
          *param_5 = iVar23;
          bVar13 = *(byte *)(param_4 + iVar23);
          pbVar24 = pbVar7;
        } while (bVar13 != 0);
      }
      goto LAB_41dfa936;
    }
    if (uVar16 != 0x7d) {
switchD_41dfae84_caseD_24:
      uVar14 = 5;
      pbVar24 = (byte *)0x0;
      goto LAB_41dfa704;
    }
    bVar26 = false;
    uVar16 = 0;
    pbVar24 = (byte *)0x0;
LAB_41dfacde:
    if (*pcVar18 == '{') goto LAB_41dface8;
  }
  uVar14 = (uint)*__nptr;
  if (uVar14 - 0x30 < 10) {
LAB_41dfae36:
    lVar6 = strtol((char *)__nptr,(char **)0x0,10);
    if (lVar6 < DAT_41e64490) {
      local_8c = *(char **)(DAT_41e6448c + lVar6 * 4);
      goto LAB_41dfa9c2;
    }
LAB_41dfacf6:
    if ((param_6 & 0x20) != 0) {
      uVar14 = 3;
      goto LAB_41dfa704;
    }
    local_8c = (char *)0x0;
    local_80 = 0;
  }
  else if (bVar1) {
LAB_41dfa95c:
    iVar15 = DAT_41e6448c;
    if (uVar14 == 0x24) {
      local_44[0] = 0;
      _Var11 = getpid();
      local_8c = (char *)FUN_41da320c(_Var11,local_44,10,0);
      goto LAB_41dfa9c2;
    }
    if ((bool)((uVar14 == 0x40 || uVar14 == 0x2a) & bVar2)) {
      local_44[0] = 0;
      iVar15 = DAT_41e64490;
      if (DAT_41e64490 < 1) {
        iVar15 = 1;
      }
      uVar5 = FUN_41da320c(iVar15 + -1,local_44,10);
      iVar15 = FUN_41dfa038(*param_1,param_2,param_3,uVar5);
      *param_1 = iVar15;
      free(__nptr);
      free(pbVar24);
      return (uint)(*param_1 == 0);
    }
    if (uVar14 != 0x2a) {
      if (uVar14 != 0x40 && uVar14 != 0x2a) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*env == \'@\' && quoted","wordexp.c",0x5c7,"parse_param");
      }
      if (param_10 != 0) {
        if (DAT_41e64490 == 2) {
          local_8c = *(char **)(DAT_41e6448c + 4);
        }
        else {
          uVar14 = 0;
          if (DAT_41e64490 < 3) goto LAB_41dfa704;
          iVar15 = FUN_41dfa038(*param_1,param_2,param_3,*(undefined4 *)(DAT_41e6448c + 4));
          if ((iVar15 == 0) || (iVar15 = FUN_41df96b4(param_7,iVar15), iVar15 != 0)) {
LAB_41dfb468:
            uVar14 = param_10;
            goto LAB_41dfa704;
          }
          if (*(int *)(DAT_41e6448c + 0xc) == 0) {
            iVar15 = 2;
          }
          else {
            iVar15 = 2;
            do {
              iVar22 = iVar15 * 4;
              pcVar18 = strdup(*(char **)(DAT_41e6448c + iVar15 * 4));
              if ((pcVar18 == (char *)0x0) || (iVar23 = FUN_41df96b4(param_7,pcVar18), iVar23 != 0))
              goto LAB_41dfb468;
              iVar15 = iVar15 + 1;
            } while (*(int *)(iVar22 + DAT_41e6448c + 8) != 0);
          }
          iVar22 = DAT_41e6448c;
          *param_3 = 0;
          *param_2 = 0;
          *param_1 = 0;
          local_8c = *(char **)(iVar22 + iVar15 * 4);
        }
        goto LAB_41dfa9c2;
      }
    }
    sVar4 = 0;
    puVar21 = (undefined4 *)(DAT_41e6448c + 4);
    pcVar18 = *(char **)(DAT_41e6448c + 4);
    if (pcVar18 == (char *)0x0) {
      sVar4 = 0;
    }
    else {
      do {
        sVar8 = strlen(pcVar18);
        puVar21 = puVar21 + 1;
        pcVar18 = (char *)*puVar21;
        sVar4 = sVar4 + sVar8 + 1;
      } while (pcVar18 != (char *)0x0);
    }
    local_8c = malloc(sVar4);
    if (local_8c == (char *)0x0) goto LAB_41dfabb6;
    *local_8c = '\0';
    pcVar18 = *(char **)(iVar15 + 4);
    if (pcVar18 != (char *)0x0) {
      piVar17 = (int *)(iVar15 + 4);
      pcVar20 = local_8c;
      while( true ) {
        pcVar18 = stpcpy(pcVar20,pcVar18);
        piVar17 = piVar17 + 1;
        if (*piVar17 == 0) break;
        pcVar20 = pcVar18 + 1;
        *pcVar18 = ' ';
        pcVar18 = (char *)*piVar17;
      }
    }
    local_80 = 1;
  }
  else {
    local_8c = getenv((char *)__nptr);
LAB_41dfa9c2:
    if (local_8c == (char *)0x0) goto LAB_41dfacf6;
    local_80 = 0;
  }
  if (uVar16 == 0) {
LAB_41dfadca:
    free(__nptr);
    free(pbVar24);
    if (bVar2) {
      local_2c[0] = 0;
      iVar15 = *param_1;
      if (local_8c == (char *)0x0) {
        uVar5 = FUN_41da320c(0,local_2c,10);
        iVar15 = FUN_41dfa038(iVar15,param_2,param_3,uVar5);
        *param_1 = iVar15;
        if (local_80 != 0) {
LAB_41dfae14:
                    /* WARNING: Subroutine does not return */
          __assert_fail("value != NULL","wordexp.c",0x775,"parse_param");
        }
        goto LAB_41dfac36;
      }
LAB_41dfac08:
      local_2c[0] = 0;
      sVar4 = strlen(local_8c);
      uVar5 = FUN_41da320c(sVar4,local_2c,10,0);
      iVar15 = FUN_41dfa038(iVar15,param_2,param_3,uVar5);
      *param_1 = iVar15;
    }
    else {
      if (local_8c == (char *)0x0) {
        return 0;
      }
LAB_41dfaff8:
      param_10 = param_10 & 1;
      if (param_7 == 0) {
        param_10 = 1;
      }
      if (param_10 == 0) {
LAB_41dfb00c:
        pcVar18 = strdup(local_8c);
        if (local_80 != 0) {
          free(local_8c);
        }
        if (pcVar18 != (char *)0x0) {
          bVar26 = false;
          pcVar20 = pcVar18;
LAB_41dfb02e:
          sVar4 = strspn(pcVar20,param_9);
          pcVar25 = pcVar20 + sVar4;
          if (bVar26) goto LAB_41dfb044;
          do {
            if (pcVar20[sVar4] == '\0') {
LAB_41dfb378:
              free(pcVar18);
              return 0;
            }
LAB_41dfb044:
            do {
              sVar4 = strcspn(pcVar25,param_8);
              __s = pcVar25 + sVar4;
              sVar8 = strspn(__s,param_9);
              pcVar20 = __s + sVar8;
              if (((byte)__s[sVar8] == 0) ||
                 (pcVar9 = strchr(param_8,(uint)(byte)__s[sVar8]), pcVar9 == (char *)0x0)) {
                iVar15 = *param_1;
                pcVar25[sVar4] = '\0';
                iVar15 = FUN_41dfa038(iVar15,param_2,param_3,pcVar25);
                *param_1 = iVar15;
                if ((iVar15 == 0) && (*pcVar25 != '\0')) goto LAB_41dfb0f4;
                if (__s[sVar8] == '\0') goto LAB_41dfb378;
                bVar26 = false;
              }
              else {
                iVar15 = *param_1;
                pcVar20 = pcVar20 + 1;
                pcVar25[sVar4] = '\0';
                iVar15 = FUN_41dfa038(iVar15,param_2,param_3,pcVar25);
                *param_1 = iVar15;
                if ((iVar15 == 0) && (*pcVar25 != '\0')) {
LAB_41dfb0f4:
                  __nptr = (byte *)0x0;
                  free(pcVar18);
                  uVar14 = 1;
                  pbVar24 = (byte *)0x0;
                  goto LAB_41dfa704;
                }
                bVar26 = true;
              }
              if (pcVar18 == pcVar20) goto LAB_41dfb02e;
              iVar15 = FUN_41df96b4(param_7,*param_1);
              if (iVar15 == 1) {
                __nptr = (byte *)0x0;
                free(pcVar18);
                uVar14 = 1;
                pbVar24 = (byte *)0x0;
                goto LAB_41dfa704;
              }
              *param_3 = 0;
              *param_2 = 0;
              *param_1 = 0;
              sVar4 = strspn(pcVar20,param_9);
              pcVar25 = pcVar20 + sVar4;
            } while (bVar26);
          } while( true );
        }
        __nptr = (byte *)0x0;
        pbVar24 = (byte *)0x0;
        goto LAB_41dfabb6;
      }
      iVar15 = FUN_41dfa038(*param_1,param_2,param_3,local_8c);
      *param_1 = iVar15;
    }
    if (local_80 == 0) goto LAB_41dfac36;
LAB_41dfac2c:
    free(local_8c);
    iVar15 = *param_1;
LAB_41dfac36:
    return (uint)(iVar15 == 0);
  }
  switch(uVar16 - 0x23) {
  case 0:
  case 2:
  case 0x29:
  case 0x2f:
switchD_41dfa9e0_caseD_0:
    local_60 = 0;
    local_5c = 0;
    local_64 = (byte *)0x0;
    if (pbVar24 != (byte *)0x0) {
LAB_41dfaa54:
      local_5c = 0;
      local_60 = 0;
      local_64 = (byte *)0x0;
      uVar19 = 0;
      for (pbVar7 = pbVar24; bVar13 = *pbVar7, bVar13 != 0; pbVar7 = pbVar7 + 1) {
        if (0x3f < bVar13) {
          if (bVar13 != 0x5c) {
            if ((bVar13 != 0x7e) || ((uVar19 | local_60) != 0)) goto switchD_41dfaa7e_caseD_23;
            local_40[0] = uVar19 | local_60;
            uVar14 = FUN_41dfa07c(&local_64,&local_60,&local_5c,pbVar7,local_40,0);
            if (uVar14 != 0) goto LAB_41dfae5e;
            pbVar7 = pbVar7 + local_40[0];
            uVar19 = 0;
            goto LAB_41dfaab2;
          }
          pbVar7 = pbVar7 + 1;
          local_64 = (byte *)FUN_41df9720(local_64,&local_60,&local_5c);
          bVar13 = *pbVar7;
          if (bVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("*p","wordexp.c",0x675,"parse_param");
          }
          if (local_64 != (byte *)0x0) goto LAB_41dfaaa2;
          local_64 = (byte *)0x0;
          goto LAB_41dfabb6;
        }
        switch(bVar13) {
        case 0x22:
          if (uVar19 == 2) {
LAB_41dfb13a:
            uVar19 = 0;
          }
          else {
            if (uVar19 != 0) goto switchD_41dfaa7e_caseD_23;
            uVar19 = 2;
          }
          break;
        default:
          goto switchD_41dfaa7e_caseD_23;
        case 0x24:
          local_40[0] = 0;
          uVar14 = FUN_41dfa618(&local_64,&local_60,&local_5c,pbVar7,local_40,param_6,0,0,0,1);
          if (uVar14 != 0) {
LAB_41dfae5e:
            if (local_80 != 0) {
              free(local_8c);
            }
            free(local_64);
            goto LAB_41dfa704;
          }
          pbVar7 = pbVar7 + local_40[0];
          break;
        case 0x27:
          if (uVar19 == 1) goto LAB_41dfb13a;
          if (uVar19 != 0) goto switchD_41dfaa7e_caseD_23;
          uVar19 = 1;
          break;
        case 0x2a:
        case 0x3f:
          if (uVar19 != 0) {
            local_64 = (byte *)FUN_41df9720(local_64,&local_60,&local_5c,0x5c);
            if (local_64 != (byte *)0x0) {
              bVar13 = *pbVar7;
              goto LAB_41dfaaa2;
            }
            goto LAB_41dfabb6;
          }
switchD_41dfaa7e_caseD_23:
LAB_41dfaaa2:
          local_64 = (byte *)FUN_41df9720(local_64,&local_60,&local_5c,bVar13);
          if (local_64 == (byte *)0x0) goto LAB_41dfabb6;
        }
LAB_41dfaab2:
      }
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("! \"Unrecognised action!\"","wordexp.c",0x616,"parse_param");
  case 8:
    if (local_8c == (char *)0x0) goto LAB_41dfb498;
    bVar1 = (bool)(bVar26 ^ 1);
    if (*local_8c != '\0') {
      bVar1 = true;
    }
    if (!bVar1) goto LAB_41dfb498;
    local_60 = 0;
    local_5c = 0;
    local_64 = (byte *)0x0;
    if (pbVar24 != (byte *)0x0) goto LAB_41dfaa54;
LAB_41dfab84:
    bVar26 = (bool)(bVar26 ^ 1);
    if (*local_8c != '\0') {
      bVar26 = true;
    }
    if (!bVar26) goto LAB_41dfb498;
    if (local_80 != 0) {
      free(local_8c);
    }
LAB_41dfaba0:
    if (pbVar24 == (byte *)0x0) {
      free(__nptr);
      if (!bVar2) {
        return 0;
      }
      local_2c[0] = 0;
      iVar15 = *param_1;
      uVar5 = FUN_41da320c(0,local_2c,10);
      iVar15 = FUN_41dfa038(iVar15,param_2,param_3,uVar5);
      *param_1 = iVar15;
      goto LAB_41dfae14;
    }
    local_8c = strdup((char *)pbVar24);
    if (local_8c == (char *)0x0) goto LAB_41dfabb6;
    free(__nptr);
    free(pbVar24);
    if (!bVar2) {
      if ((param_7 == 0) || ((int)(param_10 << 0x1f) < 0)) {
        iVar15 = FUN_41dfa038(*param_1,param_2,param_3,local_8c);
        *param_1 = iVar15;
        goto LAB_41dfac2c;
      }
      local_80 = 1;
      goto LAB_41dfb00c;
    }
    local_2c[0] = 0;
    sVar4 = strlen(local_8c);
    iVar15 = *param_1;
    uVar5 = FUN_41da320c(sVar4,local_2c,10,0);
    iVar15 = FUN_41dfa038(iVar15,param_2,param_3,uVar5);
    *param_1 = iVar15;
    goto LAB_41dfac2c;
  case 10:
  case 0x1a:
  case 0x1c:
    if (local_8c == (char *)0x0) goto switchD_41dfa9e0_caseD_0;
    cVar27 = *local_8c;
    bVar1 = bVar26;
    if (cVar27 != '\0') {
      bVar1 = false;
    }
    if (bVar1) goto switchD_41dfa9e0_caseD_0;
    switch(uVar16) {
    case 0x2d:
      goto switchD_41dfab3e_caseD_2d;
    default:
      goto switchD_41dfb1da_caseD_1;
    case 0x3d:
      goto switchD_41dfb1da_caseD_1a;
    case 0x3f:
      goto switchD_41dfb1da_caseD_1c;
    }
  }
  free(pbVar24);
  pbVar24 = local_64;
  switch(uVar16 - 0x23) {
  case 0:
  case 2:
  case 0x29:
  case 0x2f:
    if (local_8c == (char *)0x0 || local_64 == (byte *)0x0) goto LAB_41dfadca;
    if (*local_64 == 0) goto LAB_41dfabea;
    sVar4 = strlen(local_8c);
    pcVar18 = local_8c + sVar4;
    uVar14 = local_80;
    if (uVar16 == 0x4c) {
      for (; local_8c <= pcVar18; pcVar18 = pcVar18 + -1) {
        cVar27 = *pcVar18;
        *pcVar18 = '\0';
        iVar15 = fnmatch((char *)pbVar24,local_8c,0);
        if (iVar15 != 1) {
          *pcVar18 = cVar27;
          if (local_80 != 0) {
            pcVar18 = strdup(pcVar18);
            if (pcVar18 == (char *)0x0) goto LAB_41dfb78a;
            goto LAB_41dfb75e;
          }
          local_8c = pcVar18;
          break;
        }
        *pcVar18 = cVar27;
      }
      goto LAB_41dfabea;
    }
    if (uVar16 < 0x4d) {
      if (uVar16 == 0x23) {
        if (local_8c <= pcVar18) {
          pcVar20 = local_8c;
          while( true ) {
            cVar27 = *pcVar20;
            pcVar25 = pcVar20 + 1;
            *pcVar20 = '\0';
            iVar15 = fnmatch((char *)pbVar24,local_8c,0);
            if (iVar15 != 1) break;
            *pcVar20 = cVar27;
            pcVar20 = pcVar25;
            if (pcVar18 < pcVar25) goto LAB_41dfabea;
          }
          *pcVar20 = cVar27;
          if (local_80 == 0) {
            local_8c = pcVar20;
            goto LAB_41dfabea;
          }
          pcVar18 = strdup(pcVar20);
          if (pcVar18 != (char *)0x0) goto LAB_41dfb75e;
LAB_41dfb78a:
          free(local_8c);
          goto LAB_41dfa704;
        }
      }
      else {
        if (uVar16 != 0x25) goto LAB_41dfb656;
        for (; local_8c <= pcVar18; pcVar18 = pcVar18 + -1) {
          iVar15 = fnmatch((char *)pbVar24,pcVar18,0);
          if (iVar15 != 1) {
            pcVar20 = malloc(((int)pcVar18 - (int)local_8c) + 1);
            if (pcVar20 == (char *)0x0) goto LAB_41dfb732;
            puVar10 = mempcpy(pcVar20,local_8c,(int)pcVar18 - (int)local_8c);
            *puVar10 = 0;
            if (local_80 == 0) {
              local_80 = 1;
              local_8c = pcVar20;
            }
            else {
              free(local_8c);
              local_8c = pcVar20;
            }
            break;
          }
        }
      }
      goto LAB_41dfabea;
    }
    if (uVar16 == 0x52) {
      if (local_8c <= pcVar18) {
        pcVar20 = local_8c;
        do {
          iVar15 = fnmatch((char *)pbVar24,pcVar20,0);
          if (iVar15 != 1) {
            pcVar18 = malloc(((int)pcVar20 - (int)local_8c) + 1);
            if (pcVar18 == (char *)0x0) goto LAB_41dfb732;
            puVar10 = mempcpy(pcVar18,local_8c,(int)pcVar20 - (int)local_8c);
            *puVar10 = 0;
            if (local_80 == 0) {
              local_80 = 1;
              local_8c = pcVar18;
            }
            else {
              free(local_8c);
              local_8c = pcVar18;
            }
            break;
          }
          pcVar20 = pcVar20 + 1;
        } while (pcVar20 <= pcVar18);
      }
      goto LAB_41dfabea;
    }
LAB_41dfb656:
    free(__nptr);
    free(pbVar24);
    if (bVar2) {
      iVar15 = *param_1;
      goto LAB_41dfac08;
    }
    goto LAB_41dfaff8;
  default:
switchD_41dfb1da_caseD_1:
                    /* WARNING: Subroutine does not return */
    __assert_fail("! \"Unrecognised action!\"","wordexp.c",0x763,"parse_param");
  case 8:
    if (local_8c != (char *)0x0) goto LAB_41dfab84;
    break;
  case 10:
    if (local_8c == (char *)0x0) {
      if (local_80 == 0) goto LAB_41dfaba0;
LAB_41dfb556:
      free(local_8c);
    }
    else {
      cVar27 = *local_8c;
switchD_41dfab3e_caseD_2d:
      if (cVar27 != '\0') goto LAB_41dfabea;
      if (local_80 != 0) goto LAB_41dfb556;
    }
    bVar26 = (bool)(bVar26 ^ 1);
    if (local_8c == (char *)0x0) {
      bVar26 = false;
    }
    if (!bVar26) goto LAB_41dfaba0;
    goto LAB_41dfabd6;
  case 0x1a:
    goto switchD_41dfb1da_caseD_1a;
  case 0x1c:
switchD_41dfb1da_caseD_1c:
    if (local_8c != (char *)0x0) {
      if (*local_8c != '\0') goto LAB_41dfabea;
      if (!bVar26) break;
    }
    if (*pbVar24 == 0) {
      pbVar7 = (byte *)dcgettext(&_libc_intl_domainname,"parameter null or not set",5);
    }
    else {
      pbVar7 = pbVar24;
    }
    FUN_41db7a70(0,"%s: %s\n",__nptr,pbVar7);
  }
LAB_41dfb498:
  if (local_80 == 0) {
LAB_41dfabd6:
    uVar14 = 0;
  }
  else {
    uVar14 = 0;
    free(local_8c);
  }
LAB_41dfa704:
  free(__nptr);
  free(pbVar24);
  return uVar14;
switchD_41dfb1da_caseD_1a:
  if (local_8c == (char *)0x0) {
LAB_41dfad9e:
    if (local_80 != 0) {
      free(local_8c);
    }
    if (pbVar24 == (byte *)0x0) {
      pcVar18 = "";
      local_8c = (char *)0x0;
    }
    else {
      pcVar18 = strdup((char *)pbVar24);
      if (pcVar18 == (char *)0x0) goto LAB_41dfabb6;
      local_8c = pcVar18;
    }
    local_80 = 1;
    setenv((char *)__nptr,pcVar18,1);
    goto LAB_41dfadca;
  }
  if (*local_8c == '\0') {
    if (!bVar26) {
      if (local_80 != 0) {
        free(local_8c);
        uVar14 = 0;
        goto LAB_41dfa704;
      }
      goto LAB_41dfabd6;
    }
    goto LAB_41dfad9e;
  }
LAB_41dfabea:
  free(__nptr);
  free(pbVar24);
  if (!bVar2) goto LAB_41dfaff8;
  iVar15 = *param_1;
  goto LAB_41dfac08;
LAB_41dfb75e:
  free(local_8c);
  local_8c = pcVar18;
  goto LAB_41dfabea;
LAB_41dfb732:
  if (local_80 != 0) {
    free(local_8c);
    goto LAB_41dfa704;
  }
LAB_41dfabb6:
  uVar14 = 1;
  goto LAB_41dfa704;
}
