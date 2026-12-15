// 功能：内部函数：中止执行流程或报告断言失败；调用 block、__assert_fail、getpid、fprintf、mnt_table_get_nents，使用字符串 "tb"，并访问全局量 DAT_00058808，按多分支选择处理路径。
// 名称：FUN_00020954
// 地址：0x20954
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002174e) */

byte * FUN_00020954(uint *param_1,FILE *param_2,char *param_3)

{
  FILE *pFVar1;
  int iVar2;
  __ssize_t _Var3;
  byte *pbVar4;
  ushort **ppuVar5;
  void *pvVar6;
  __pid_t _Var7;
  char *pcVar8;
  undefined4 uVar9;
  size_t sVar10;
  byte *__string;
  char *__s;
  char *pcVar11;
  int *piVar12;
  uint uVar13;
  byte bVar14;
  int iVar15;
  undefined *puVar16;
  uint uVar17;
  code *pcVar18;
  byte *pbVar19;
  int iVar20;
  int local_5c;
  byte *local_54;
  byte *local_50;
  byte *local_4c;
  byte *local_48;
  undefined4 uStack_44;
  FILE *local_3c;
  char *pcStack_38;
  byte *local_34;
  size_t local_30;
  int iStack_2c;

  pFVar1 = stderr;
  pcStack_38 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_34 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = (FILE *)0x0;
  local_30 = 0;
  iStack_2c = (int)pcStack_38;
  if (param_1 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tb","libmount/src/tab_parse.c",0x2c4,"__table_parse_stream");
  }
  if (param_2 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("f","libmount/src/tab_parse.c",0x2c5,"__table_parse_stream");
  }
  if (param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("filename","libmount/src/tab_parse.c",0x2c6,"__table_parse_stream");
  }
  if ((int)(DAT_00058808 << 0x1a) < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
    uVar9 = mnt_table_get_nents(param_1);
    if (param_1[8] == 0) {
      puVar16 = &DAT_0004166c;
    }
    else {
      puVar16 = &DAT_00041668;
    }
    FUN_000205b0(param_1,"%s: start parsing [entries=%d, filter=%s]",param_3,uVar9,puVar16);
  }
  pbVar19 = (byte *)0xffffffff;
  local_5c = -1;
  local_3c = param_2;
  pcStack_38 = param_3;
  iVar2 = strcmp(param_3,"/proc/mounts");
  if (iVar2 == 0) {
    uVar17 = 0x10;
  }
  else {
    uVar17 = 0;
  }
LAB_000209cc:
  iVar2 = feof(param_2);
joined_r0x000209d4:
  pFVar1 = stderr;
  if (iVar2 != 0) {
    if ((int)(DAT_00058808 << 0x1a) < 0) {
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
      FUN_000205b0(param_1,"end-of-file");
      pFVar1 = stderr;
      if ((int)(DAT_00058808 << 0x1a) < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        uVar9 = mnt_table_get_nents(param_1);
        FUN_000205b0(param_1,"%s: stop parsing (%d entries)",param_3,uVar9);
      }
    }
    free(local_34);
    return (byte *)0x0;
  }
  iVar2 = mnt_new_fs();
  if (iVar2 != 0) {
LAB_000209fe:
    do {
      _Var3 = __getdelim((char **)&local_34,&local_30,10,local_3c);
      pbVar19 = local_34;
      if (_Var3 < 0) {
        pbVar19 = (byte *)0xffffffea;
        mnt_unref_fs(iVar2);
        goto LAB_000210d4;
      }
      iStack_2c = iStack_2c + 1;
      pbVar4 = (byte *)strchr((char *)local_34,10);
      if (pbVar4 == (byte *)0x0) {
        iVar15 = feof(local_3c);
        pFVar1 = stderr;
        if (iVar15 == 0) {
          if (-1 < (int)(DAT_00058808 << 0x1a)) goto LAB_00020f0e;
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
          FUN_000205b0(param_1,"%s:%zu: missing newline at line",pcStack_38,iStack_2c);
          goto switchD_00020a86_default;
        }
        if ((int)(DAT_00058808 << 0x1a) < 0) {
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
          FUN_000205b0(param_1,"%s: no final newline",pcStack_38);
        }
        pbVar19 = local_34;
        sVar10 = strlen((char *)local_34);
        pbVar4 = pbVar19 + sVar10;
      }
      if ((param_1[3] != 0) && (*param_1 < 2)) {
        iVar15 = FUN_00020550(pbVar19);
        if (iVar15 != 0) {
          while( true ) {
            iVar15 = feof(local_3c);
            pbVar19 = (byte *)FUN_0002060c(param_1,iVar2,pbVar19,iVar15);
            if (pbVar19 != (byte *)0x0) break;
            _Var3 = __getdelim((char **)&local_34,&local_30,10,local_3c);
            pbVar19 = local_34;
            if (_Var3 < 0) {
              iVar15 = feof(local_3c);
              if (iVar15 != 0) goto LAB_00021078;
              piVar12 = __errno_location();
              pbVar19 = (byte *)-*piVar12;
            }
            else {
              iStack_2c = iStack_2c + 1;
              pbVar4 = (byte *)strchr((char *)local_34,10);
              iVar15 = FUN_00020550(pbVar19);
              pbVar19 = (byte *)(uint)(iVar15 == 0);
            }
            if (pbVar19 != (byte *)0x0) break;
            pbVar19 = local_34;
          }
          if (pbVar19 == (byte *)0x1) {
LAB_00021078:
            iVar15 = feof(local_3c);
            if (iVar15 == 0) goto LAB_00020a38;
            pbVar19 = (byte *)FUN_0002060c(param_1,iVar2,0,1);
          }
          if ((int)pbVar19 < 0) {
            mnt_unref_fs(iVar2);
            goto LAB_000210d4;
          }
        }
      }
LAB_00020a38:
      pbVar19 = local_34;
      *pbVar4 = 0;
      if ((local_34 <= pbVar4 + -1) && (pbVar4[-1] == 0xd)) {
        pbVar4[-1] = 0;
      }
      ppuVar5 = __ctype_b_loc();
      pFVar1 = stderr;
      do {
        pbVar4 = pbVar19;
        iVar15 = (int)(char)*pbVar4;
        pbVar19 = pbVar4 + 1;
      } while ((int)((uint)(*ppuVar5)[iVar15] << 0x1f) < 0);
    } while (iVar15 == 0x23 || iVar15 == 0);
    if (*param_1 != 0) {
      switch(*param_1) {
      case 1:
        goto LAB_00020a96;
      case 2:
        goto switchD_00020a86_caseD_2;
      case 3:
        if (*(int *)(iVar2 + 0x24) != 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("!fs->source","libmount/src/tab_parse.c",0x13a,"mnt_parse_utab_line");
        }
        if (*(int *)(iVar2 + 0x34) != 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("!fs->target","libmount/src/tab_parse.c",0x13b,"mnt_parse_utab_line");
        }
        break;
      case 4:
        goto switchD_00020a86_caseD_4;
      default:
        goto switchD_00020a86_default;
      }
      goto LAB_00020d90;
    }
    if ((int)(DAT_00058808 << 0x1a) < 0) {
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
      FUN_00020578("trying to guess table type");
    }
    iVar15 = __isoc99_sscanf(pbVar4,"%u %u",&local_4c,&local_48);
    if (iVar15 != 2) {
      iVar15 = strncmp((char *)pbVar4,"Filename\t",9);
      if (iVar15 != 0) {
        *param_1 = 1;
LAB_00020a96:
        local_48 = (byte *)0x0;
        *(undefined4 *)(iVar2 + 0x54) = 0;
        *(undefined4 *)(iVar2 + 0x58) = 0;
        local_4c = pbVar4;
        pvVar6 = (void *)FUN_0003386c(pbVar4,&local_4c);
        if ((pvVar6 == (void *)0x0) ||
           (local_48 = (byte *)FUN_0001a6d4(iVar2,pvVar6), local_48 != (byte *)0x0)) {
          pFVar1 = stderr;
          if ((int)(DAT_00058808 << 0x1a) < 0) {
            _Var7 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
            FUN_00020578("tab parse error: [source]");
          }
        }
        else {
          if (local_4c != (byte *)0x0) {
            pbVar19 = local_4c;
            do {
              local_4c = pbVar19;
              pbVar19 = local_4c + 1;
            } while (*local_4c == 9 || *local_4c == 0x20);
          }
          iVar15 = FUN_0003386c(local_4c,&local_4c);
          *(int *)(iVar2 + 0x34) = iVar15;
          pFVar1 = stderr;
          if (iVar15 == 0) {
            if ((int)(DAT_00058808 << 0x1a) < 0) {
              _Var7 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
              FUN_00020578("tab parse error: [target]");
              goto LAB_00020f46;
            }
            if (local_48 == (byte *)0x0) {
              local_48 = (byte *)0xffffffea;
            }
            goto switchD_00020a86_default;
          }
          if (local_4c != (byte *)0x0) {
            pbVar19 = local_4c;
            do {
              local_4c = pbVar19;
              pbVar19 = local_4c + 1;
            } while (*local_4c == 9 || *local_4c == 0x20);
          }
          pvVar6 = (void *)FUN_0003386c(local_4c,&local_4c);
          if ((pvVar6 != (void *)0x0) &&
             (local_48 = (byte *)FUN_0001a8f0(iVar2,pvVar6), local_48 == (byte *)0x0)) {
            if (local_4c != (byte *)0x0) {
              pbVar19 = local_4c;
              do {
                local_4c = pbVar19;
                pbVar19 = local_4c + 1;
              } while (*local_4c == 9 || *local_4c == 0x20);
            }
            pvVar6 = (void *)FUN_0003386c(local_4c,&local_4c);
            if (pvVar6 == (void *)0x0) goto LAB_00020b6c;
            local_48 = (byte *)mnt_fs_set_options(iVar2,pvVar6);
            pFVar1 = stderr;
            if (local_48 != (byte *)0x0) {
              if ((int)(DAT_00058808 << 0x1a) < 0) {
                _Var7 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
                FUN_00020578("tab parse error: [options]");
              }
              goto LAB_00020f40;
            }
            free(pvVar6);
            pbVar19 = local_4c;
            if (local_4c != (byte *)0x0) {
              do {
                local_4c = pbVar19;
                pbVar19 = local_4c + 1;
              } while (*local_4c == 9 || *local_4c == 0x20);
              if (*local_4c != 0) {
                local_4c = (byte *)FUN_00020854(local_4c,iVar2 + 0x54,&local_48);
                pFVar1 = stderr;
                if (local_4c != (byte *)0x0) {
                  bVar14 = *local_4c;
                  if (bVar14 != 0) {
                    if (local_48 != (byte *)0x0) {
                      pbVar19 = local_48;
                      if ((int)(DAT_00058808 << 0x1a) < 0) {
                        _Var7 = getpid();
                        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
                        FUN_00020578("tab parse error: [freq]");
                        goto LAB_00020f46;
                      }
                      goto joined_r0x000213ca;
                    }
                    while (bVar14 == 9 || bVar14 == 0x20) {
                      local_4c = local_4c + 1;
                      bVar14 = *local_4c;
                    }
                  }
                  if (*local_4c != 0) {
                    local_4c = (byte *)FUN_00020854(local_4c,iVar2 + 0x58,&local_48);
                    pFVar1 = stderr;
                    if (((local_4c != (byte *)0x0) && (*local_4c != 0)) && (local_48 != (byte *)0x0)
                       ) {
                      pbVar19 = local_48;
                      if (-1 < (int)(DAT_00058808 << 0x1a)) goto joined_r0x000213ca;
                      _Var7 = getpid();
                      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
                      FUN_00020578("tab parse error: [passno]");
                      goto LAB_00020f46;
                    }
                  }
                }
              }
            }
            goto LAB_00020b6c;
          }
          pFVar1 = stderr;
          if ((int)(DAT_00058808 << 0x1a) < 0) {
            _Var7 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
            FUN_00020578("tab parse error: [fstype]");
          }
        }
LAB_00020f40:
        free(pvVar6);
LAB_00020f46:
        pFVar1 = stderr;
        if (local_48 == (byte *)0x0) {
          local_48 = (byte *)0xffffffea;
        }
        pbVar19 = local_48;
        if ((DAT_00058808 & 0x20) != 0) {
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
          FUN_00020578("tab parse error on: \'%s\' [rc=%d]",local_4c,local_48);
          pbVar19 = local_48;
        }
        goto joined_r0x00022030;
      }
      *param_1 = 4;
      goto LAB_000209fe;
    }
    *param_1 = 2;
switchD_00020a86_caseD_2:
    local_50 = (byte *)0x0;
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | 0x10;
    local_54 = pbVar4;
    local_54 = (byte *)FUN_00020854(pbVar4,iVar2 + 0x10,&local_50);
    pFVar1 = stderr;
    if ((local_54 == (byte *)0x0) || (bVar14 = *local_54, bVar14 == 0)) {
      if (-1 < (int)(DAT_00058808 << 0x1a)) goto joined_r0x00021558;
LAB_00021342:
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
      FUN_00020578("tab parse error: [id]");
      goto LAB_0002136c;
    }
    if (local_50 != (byte *)0x0) {
      pbVar19 = local_50;
      if ((int)(DAT_00058808 << 0x1a) < 0) goto LAB_00021342;
      goto joined_r0x000213ca;
    }
    if (bVar14 == 0x20 || bVar14 == 9) {
      do {
        local_54 = local_54 + 1;
      } while (*local_54 == 9 || *local_54 == 0x20);
    }
    local_54 = (byte *)FUN_00020854(local_54,iVar2 + 0x14,&local_50);
    pFVar1 = stderr;
    if ((local_54 == (byte *)0x0) || (bVar14 = *local_54, bVar14 == 0)) {
      if (-1 < (int)(DAT_00058808 << 0x1a)) goto joined_r0x00021558;
LAB_00021520:
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
      FUN_00020578("tab parse error: [parent]");
      goto LAB_0002136c;
    }
    if (local_50 != (byte *)0x0) {
      pbVar19 = local_50;
      if ((int)(DAT_00058808 << 0x1a) < 0) goto LAB_00021520;
      goto joined_r0x000213ca;
    }
    if (bVar14 == 9 || bVar14 == 0x20) {
      do {
        local_54 = local_54 + 1;
      } while (*local_54 == 9 || *local_54 == 0x20);
    }
    iVar15 = __isoc99_sscanf(local_54,"%u:%u",&local_4c,&local_48);
    pFVar1 = stderr;
    if (iVar15 != 2) {
      if ((int)(DAT_00058808 << 0x1a) < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_00020578("tab parse error: [maj:min]");
        goto LAB_0002136c;
      }
joined_r0x00021558:
      if (local_50 != (byte *)0x0) goto switchD_00020a86_default;
LAB_00020ee8:
      local_50 = (byte *)0xffffffea;
      pFVar1 = stderr;
joined_r0x00020ef8:
      stderr = pFVar1;
      pbVar19 = local_50;
      if ((DAT_00058808 & 0x20) != 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_00020578("tab parse error on: \'%s\' [rc=%d]",local_54,local_50);
        pbVar19 = local_50;
      }
      goto joined_r0x000213ca;
    }
    *(uint *)(iVar2 + 0x18) =
         ((uint)local_4c & 0xfff) << 8 | (uint)local_48 & 0xff | ((uint)local_48 & 0xfff00) << 0xc;
    *(uint *)(iVar2 + 0x1c) = (uint)local_4c & 0xfffff000 | (uint)local_48 >> 0x14;
    if (local_54 != (byte *)0x0) {
      do {
        pbVar19 = local_54;
        if ((*pbVar19 & 0xdf) == 0) break;
        local_54 = pbVar19 + 1;
      } while (*pbVar19 != 9);
      do {
        local_54 = pbVar19;
        pbVar19 = local_54 + 1;
      } while (*local_54 == 9 || *local_54 == 0x20);
    }
    iVar15 = FUN_0003386c(local_54,&local_54);
    *(int *)(iVar2 + 0x30) = iVar15;
    pFVar1 = stderr;
    if (iVar15 != 0) {
      if (local_54 != (byte *)0x0) {
        pbVar19 = local_54;
        do {
          local_54 = pbVar19;
          pbVar19 = local_54 + 1;
        } while (*local_54 == 9 || *local_54 == 0x20);
      }
      pcVar8 = (char *)FUN_0003386c(local_54,&local_54);
      *(char **)(iVar2 + 0x34) = pcVar8;
      pFVar1 = stderr;
      if (pcVar8 == (char *)0x0) {
        if (-1 < (int)(DAT_00058808 << 0x1a)) goto joined_r0x00021558;
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_00020578("tab parse error: [target]");
        goto LAB_0002136c;
      }
      sVar10 = strlen(pcVar8);
      if (9 < sVar10) {
        iVar20 = sVar10 - 10;
        iVar15 = memcmp(pcVar8 + iVar20," (deleted)",10);
        if ((iVar15 == 0) && (pcVar8[iVar20] != '\0')) {
          pcVar8[iVar20] = '\0';
        }
      }
      if (local_54 != (byte *)0x0) {
        pbVar19 = local_54;
        do {
          local_54 = pbVar19;
          pbVar19 = local_54 + 1;
        } while (*local_54 == 9 || *local_54 == 0x20);
      }
      iVar15 = FUN_0003386c(local_54,&local_54);
      pbVar19 = local_54;
      *(int *)(iVar2 + 0x40) = iVar15;
      pFVar1 = stderr;
      if (iVar15 == 0) {
        if (-1 < (int)(DAT_00058808 << 0x1a)) goto joined_r0x00021558;
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_00020578("tab parse error: [VFS options]");
        goto LAB_0002136c;
      }
      pbVar4 = (byte *)strstr((char *)local_54," - ");
      pFVar1 = stderr;
      if (pbVar4 != (byte *)0x0) {
        __string = pbVar19 + 1;
        if (__string < pbVar4) {
          pcVar8 = strndup((char *)__string,(size_t)(pbVar4 + (-1 - (int)pbVar19)));
          *(char **)(iVar2 + 0x44) = pcVar8;
        }
        local_54 = pbVar4 + 3;
        if (pbVar4[3] == 9 || pbVar4[3] == 0x20) {
          do {
            local_54 = local_54 + 1;
          } while (*local_54 == 9 || *local_54 == 0x20);
        }
        pvVar6 = (void *)FUN_0003386c(local_54,&local_54);
        if (pvVar6 == (void *)0x0) {
LAB_00021b96:
          pFVar1 = stderr;
          if ((int)(DAT_00058808 << 0x1a) < 0) {
            _Var7 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
            FUN_00020578("tab parse error: [fstype]");
          }
LAB_00021ba0:
          free(pvVar6);
          goto LAB_0002136c;
        }
        local_50 = (byte *)FUN_0001a8f0(iVar2,pvVar6);
        pFVar1 = stderr;
        if (local_50 != (byte *)0x0) goto LAB_00021b96;
        if ((local_54 == (byte *)0x0) || (bVar14 = *local_54, bVar14 == 0)) {
          if (-1 < (int)(DAT_00058808 << 0x1a)) {
            local_50 = (byte *)0xffffffea;
            pbVar19 = local_50;
            goto joined_r0x000213ca;
          }
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
          FUN_00020578("tab parse error: [source]");
          goto LAB_0002136c;
        }
        if (bVar14 != 0x20) {
          if (bVar14 == 9) {
            bVar14 = local_54[1];
            goto LAB_000218e4;
          }
LAB_000218f6:
          pvVar6 = (void *)FUN_0003386c(local_54,&local_54);
          if ((pvVar6 != (void *)0x0) &&
             (local_50 = (byte *)FUN_0001a6d4(iVar2,pvVar6), local_50 == (byte *)0x0)) {
LAB_00021916:
            if (local_54 != (byte *)0x0) {
              pbVar19 = local_54;
              do {
                local_54 = pbVar19;
                pbVar19 = local_54 + 1;
              } while (*local_54 == 9 || *local_54 == 0x20);
            }
            iVar15 = FUN_0003386c(local_54,&local_54);
            *(int *)(iVar2 + 0x48) = iVar15;
            pFVar1 = stderr;
            if (iVar15 == 0) {
              if (-1 < (int)(DAT_00058808 << 0x1a)) goto joined_r0x00021558;
              _Var7 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
              FUN_00020578("tab parse error: [FS options]");
            }
            else {
              iVar15 = mnt_fs_strdup_options(iVar2);
              *(int *)(iVar2 + 0x3c) = iVar15;
              pFVar1 = stderr;
              if (iVar15 != 0) goto LAB_00020b6c;
              local_50 = (byte *)0xfffffff4;
              if (-1 < (int)(DAT_00058808 << 0x1a)) goto joined_r0x00020ef8;
              _Var7 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
              FUN_00020578("tab parse error: [merge VFS and FS options]");
            }
            goto LAB_0002136c;
          }
          pFVar1 = stderr;
          if ((int)(DAT_00058808 << 0x1a) < 0) {
            _Var7 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
            FUN_00020578("tab parse error: [regular source]");
          }
          goto LAB_00021ba0;
        }
        bVar14 = local_54[1];
        if (bVar14 != 0x20) {
LAB_000218e4:
          local_54 = local_54 + 1;
          while (bVar14 == 9 || bVar14 == 0x20) {
            local_54 = local_54 + 1;
            bVar14 = *local_54;
          }
          goto LAB_000218f6;
        }
        local_50 = (byte *)mnt_fs_set_source(iVar2,"");
        pFVar1 = stderr;
        if (local_50 == (byte *)0x0) goto LAB_00021916;
        if ((int)(DAT_00058808 << 0x1a) < 0) {
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
          FUN_00020578("tab parse error: [empty source]");
          goto LAB_0002136c;
        }
        goto joined_r0x00020ef8;
      }
      if ((int)(DAT_00058808 << 0x1a) < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_00020578("mountinfo parse error: separator not found");
        goto switchD_00020a86_default;
      }
      goto LAB_00020f0e;
    }
    if (-1 < (int)(DAT_00058808 << 0x1a)) goto joined_r0x00021558;
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
    FUN_00020578("tab parse error: [mountroot]");
LAB_0002136c:
    pFVar1 = stderr;
    if (local_50 == (byte *)0x0) goto LAB_00020ee8;
    goto joined_r0x00020ef8;
  }
  goto LAB_0002111e;
switchD_00020a86_caseD_4:
  iVar15 = strncmp((char *)pbVar4,"Filename\t",9);
  if (iVar15 != 0) goto code_r0x00020c06;
  goto LAB_000209fe;
code_r0x00020c06:
  local_4c = (byte *)0x0;
  local_50 = pbVar4;
  pcVar8 = (char *)FUN_0003386c(pbVar4,&local_50);
  if (pcVar8 != (char *)0x0) {
    sVar10 = strlen(pcVar8);
    if (9 < sVar10) {
      iVar20 = sVar10 - 10;
      iVar15 = memcmp(pcVar8 + iVar20," (deleted)",10);
      if ((iVar15 == 0) && (pcVar8[iVar20] != '\0')) {
        pcVar8[iVar20] = '\0';
      }
    }
    local_4c = (byte *)FUN_0001a6d4(iVar2,pcVar8);
    if (local_4c != (byte *)0x0) goto LAB_00021c0a;
    if (local_50 != (byte *)0x0) {
      pbVar19 = local_50;
      do {
        local_50 = pbVar19;
        pbVar19 = local_50 + 1;
      } while (*local_50 == 9 || *local_50 == 0x20);
    }
    iVar15 = FUN_0003386c(local_50,&local_50);
    *(int *)(iVar2 + 0x5c) = iVar15;
    pFVar1 = stderr;
    if (iVar15 == 0) {
      if ((int)(DAT_00058808 << 0x1a) < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_00020578("tab parse error: [swaptype]");
        goto LAB_00021c1a;
      }
LAB_00021daa:
      if (local_4c == (byte *)0x0) goto LAB_00021c1e;
      goto switchD_00020a86_default;
    }
    if (local_50 != (byte *)0x0) {
      pbVar19 = local_50;
      do {
        local_50 = pbVar19;
        pbVar19 = local_50 + 1;
      } while (*local_50 == 9 || *local_50 == 0x20);
    }
    local_50 = (byte *)FUN_000208ac(local_50,&local_48,&local_4c);
    pFVar1 = stderr;
    if ((local_50 == (byte *)0x0) || (*local_50 == 0)) {
      if (-1 < (int)(DAT_00058808 << 0x1a)) goto LAB_00021daa;
LAB_00021eb6:
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
      FUN_00020578("tab parse error: [size]");
      goto LAB_00021c1a;
    }
    if (local_4c != (byte *)0x0) {
      pbVar19 = local_4c;
      if ((int)(DAT_00058808 << 0x1a) < 0) goto LAB_00021eb6;
      goto joined_r0x000213ca;
    }
    *(byte **)(iVar2 + 0x60) = local_48;
    *(undefined4 *)(iVar2 + 100) = uStack_44;
    if (*local_50 == 0x20 || *local_50 == 9) {
      do {
        local_50 = local_50 + 1;
      } while (*local_50 == 9 || *local_50 == 0x20);
    }
    local_50 = (byte *)FUN_000208ac(local_50,&local_48,&local_4c);
    pFVar1 = stderr;
    if ((local_50 == (byte *)0x0) || (*local_50 == 0)) {
      if (-1 < (int)(DAT_00058808 << 0x1a)) goto LAB_00021daa;
LAB_00021f5a:
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
      FUN_00020578("tab parse error: [used size]");
      goto LAB_00021c1a;
    }
    if (local_4c == (byte *)0x0) {
      *(byte **)(iVar2 + 0x68) = local_48;
      *(undefined4 *)(iVar2 + 0x6c) = uStack_44;
      if (*local_50 == 9 || *local_50 == 0x20) {
        do {
          local_50 = local_50 + 1;
        } while (*local_50 == 9 || *local_50 == 0x20);
      }
      local_50 = (byte *)FUN_00020854(local_50,iVar2 + 0x70,&local_4c);
      pFVar1 = stderr;
      if (local_4c != (byte *)0x0) {
        pbVar19 = local_4c;
        if ((int)(DAT_00058808 << 0x1a) < 0) {
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
          FUN_00020578("tab parse error: [priority]");
          goto LAB_00021c1a;
        }
        goto joined_r0x000213ca;
      }
      mnt_fs_set_fstype(iVar2,&DAT_0004050c);
    }
    else {
      pbVar19 = local_4c;
      if ((int)(DAT_00058808 << 0x1a) < 0) goto LAB_00021f5a;
joined_r0x00022030:
      if (pbVar19 != (byte *)0x0) goto switchD_00020a86_default;
    }
LAB_00020b6c:
    pcVar18 = (code *)param_1[8];
    goto joined_r0x00020e10;
  }
LAB_00021c0a:
  pFVar1 = stderr;
  if ((int)(DAT_00058808 << 0x1a) < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
    FUN_00020578("tab parse error: [source]");
  }
  free(pcVar8);
LAB_00021c1a:
  if (local_4c == (byte *)0x0) {
LAB_00021c1e:
    local_4c = (byte *)0xffffffea;
  }
  pFVar1 = stderr;
  pbVar19 = local_4c;
  if ((int)(DAT_00058808 << 0x1a) < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
    FUN_00020578("tab parse error on: \'%s\' [rc=%d]",local_50,local_4c);
    pbVar19 = local_4c;
  }
joined_r0x000213ca:
  if (pbVar19 == (byte *)0x0) goto LAB_00020b6c;
switchD_00020a86_default:
  pFVar1 = stderr;
  if ((int)(DAT_00058808 << 0x1a) < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
    uVar13 = *param_1;
    if (uVar13 == 2) {
      pcVar8 = "mountinfo";
    }
    else if (uVar13 == 4) {
      pcVar8 = "swaps";
    }
    else if (uVar13 == 1) {
      pcVar8 = "tab";
    }
    else {
      pcVar8 = "utab";
    }
    FUN_000205b0(param_1,"%s:%zu: %s parse error",pcStack_38,iStack_2c,pcVar8);
  }
LAB_00020f0e:
  if ((code *)param_1[7] != (code *)0x0) {
    pbVar19 = (byte *)(*(code *)param_1[7])(param_1,pcStack_38,iStack_2c);
    if (pbVar19 == (byte *)0x0) goto LAB_00020b6c;
    goto LAB_00020f28;
  }
  goto LAB_00020b84;
  while (*pbVar4 != 0) {
LAB_00020d90:
    local_48 = (byte *)0x0;
    bVar14 = *pbVar4;
    while (bVar14 == 0x20) {
      pbVar4 = pbVar4 + 1;
      bVar14 = *pbVar4;
    }
    if (bVar14 == 0) goto LAB_00020b6c;
    if ((*(int *)(iVar2 + 0x24) == 0) && (iVar15 = strncmp((char *)pbVar4,"SRC=",4), iVar15 == 0)) {
      pvVar6 = (void *)FUN_0003386c(pbVar4 + 4,&local_48);
      if (pvVar6 == (void *)0x0) {
LAB_00021192:
        pFVar1 = stderr;
        if (-1 < (int)(DAT_00058808 << 0x1a)) goto LAB_00020f0e;
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_00020578("utab parse error: ENOMEM");
        goto switchD_00020a86_default;
      }
      iVar15 = FUN_0001a6d4(iVar2,pvVar6);
      if (iVar15 != 0) {
        free(pvVar6);
      }
LAB_00020dfa:
      if (local_48 != (byte *)0x0) {
        pbVar4 = local_48;
      }
    }
    else {
      if ((*(int *)(iVar2 + 0x34) == 0) &&
         (iVar15 = strncmp((char *)pbVar4,"TARGET=",7), iVar15 == 0)) {
        iVar15 = FUN_0003386c(pbVar4 + 7,&local_48);
        *(int *)(iVar2 + 0x34) = iVar15;
joined_r0x00021214:
        if (iVar15 == 0) goto LAB_00021192;
        goto LAB_00020dfa;
      }
      if ((*(int *)(iVar2 + 0x30) == 0) && (iVar15 = strncmp((char *)pbVar4,"ROOT=",5), iVar15 == 0)
         ) {
        iVar15 = FUN_0003386c(pbVar4 + 5,&local_48);
        *(int *)(iVar2 + 0x30) = iVar15;
        goto joined_r0x00021214;
      }
      if ((*(int *)(iVar2 + 0x20) == 0) &&
         (iVar15 = strncmp((char *)pbVar4,"BINDSRC=",8), iVar15 == 0)) {
        iVar15 = FUN_0003386c(pbVar4 + 8,&local_48);
        *(int *)(iVar2 + 0x20) = iVar15;
        goto joined_r0x00021214;
      }
      if ((*(int *)(iVar2 + 0x4c) == 0) && (iVar15 = strncmp((char *)pbVar4,"OPTS=",5), iVar15 == 0)
         ) {
        iVar15 = FUN_0003386c(pbVar4 + 5,&local_48);
        *(int *)(iVar2 + 0x4c) = iVar15;
        goto joined_r0x00021214;
      }
      if ((*(int *)(iVar2 + 0x50) == 0) &&
         (iVar15 = strncmp((char *)pbVar4,"ATTRS=",6), iVar15 == 0)) {
        iVar15 = FUN_0003386c(pbVar4 + 6,&local_48);
        *(int *)(iVar2 + 0x50) = iVar15;
        goto joined_r0x00021214;
      }
      bVar14 = *pbVar4;
      while ((bVar14 & 0xdf) != 0) {
        pbVar4 = pbVar4 + 1;
        bVar14 = *pbVar4;
      }
    }
  }
  pcVar18 = (code *)param_1[8];
joined_r0x00020e10:
  if ((pcVar18 == (code *)0x0) || (iVar15 = (*pcVar18)(iVar2,param_1[9]), iVar15 == 0)) {
    pbVar19 = (byte *)mnt_table_add_fs(param_1,iVar2);
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | uVar17;
    if (pbVar19 == (byte *)0x0) {
      if (*param_1 != 2) goto LAB_00020e34;
      pcVar8 = (char *)mnt_fs_get_srcpath(iVar2);
      if (local_5c == -1) {
        __s = (char *)mnt_resolve_path(param_3,0);
        local_48 = pbVar19;
        if ((__s == (char *)0x0) || (pcVar11 = strrchr(__s,0x2f), pcVar11 == (char *)0x0)) {
LAB_00021b16:
          local_5c = 0;
        }
        else {
          *pcVar11 = '\0';
          pcVar11 = strrchr(__s,0x2f);
          if (pcVar11 == (char *)0x0) goto LAB_00021b16;
          piVar12 = __errno_location();
          *piVar12 = 0;
          local_5c = strtol(pcVar11 + 1,(char **)&local_48,10);
          pFVar1 = stderr;
          if (((*piVar12 != 0) || ((byte *)(pcVar11 + 1) == local_48)) ||
             ((local_48 != (byte *)0x0 && (*local_48 != 0)))) goto LAB_00021b16;
          if ((int)(DAT_00058808 << 0x1a) < 0) {
            _Var7 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
            FUN_00020578("TID for %s is %d",param_3,local_5c);
          }
        }
        free(__s);
      }
      *(int *)(iVar2 + 0x78) = local_5c;
      if ((pcVar8 == (char *)0x0) ||
         (pbVar4 = (byte *)strcmp(pcVar8,"/dev/root"), pbVar4 != (byte *)0x0)) goto LAB_00020e34;
      local_48 = pbVar4;
      pbVar19 = (byte *)mnt_guess_system_root
                                  (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),
                                   param_1[6],&local_48);
      pFVar1 = stderr;
      if ((int)pbVar19 < 0) {
        mnt_table_remove_fs(param_1,iVar2);
        mnt_unref_fs(iVar2);
        goto LAB_000210d4;
      }
      if (pbVar19 != (byte *)0x0) {
        if (pbVar19 == (byte *)0x1) {
          mnt_unref_fs(iVar2);
          pbVar19 = (byte *)0x0;
          goto LAB_000209cc;
        }
        mnt_table_remove_fs(param_1,iVar2);
        mnt_unref_fs(iVar2);
        goto LAB_00020b8c;
      }
      if (local_48 == (byte *)0x0) {
LAB_00020e34:
        mnt_unref_fs(iVar2);
        goto LAB_000209cc;
      }
      if ((int)(DAT_00058808 << 0x1a) < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_000205b0(param_1,"canonical root FS: %s",local_48);
      }
      pbVar4 = (byte *)FUN_0001a6d4(iVar2,local_48);
      if (pbVar4 == (byte *)0x0) goto LAB_00020e34;
      mnt_table_remove_fs(param_1,iVar2);
      mnt_unref_fs(iVar2);
      pbVar19 = pbVar4;
    }
    else {
LAB_00020f28:
      mnt_unref_fs(iVar2);
    }
    if ((int)pbVar19 < 1) {
LAB_000210d4:
      iVar2 = feof(param_2);
      pFVar1 = stderr;
      if (iVar2 == 0) {
        if ((int)(DAT_00058808 << 0x1a) < 0) {
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
          FUN_000205b0(param_1,"fatal error");
LAB_0002111e:
          pFVar1 = stderr;
          if ((int)(DAT_00058808 << 0x1a) < 0) {
            _Var7 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
            FUN_000205b0(param_1,"%s: parse error (rc=%d)",param_3,pbVar19);
          }
        }
        free(local_34);
        return pbVar19;
      }
      goto LAB_000209cc;
    }
    goto LAB_00020b8c;
  }
LAB_00020b84:
  pbVar19 = (byte *)0x1;
  mnt_unref_fs(iVar2);
LAB_00020b8c:
  pFVar1 = stderr;
  if (-1 < (int)(DAT_00058808 << 0x1a)) goto LAB_000209cc;
  _Var7 = getpid();
  fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
  FUN_000205b0(param_1,"recoverable error (continue)");
  iVar2 = feof(param_2);
  goto joined_r0x000209d4;
}
