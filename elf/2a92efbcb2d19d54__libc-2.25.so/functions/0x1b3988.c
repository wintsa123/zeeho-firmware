// 功能：功能未能确认；可见对 getenv、strchr 的调用。
// rea decompile_all
// name: FUN_001b3988
// address: 0x1b3988
// body: available
// range: 0x1b3988-0x1b4873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_001b3988(int param_1,undefined8 *param_2,char *param_3,long *param_4,int *param_5,
                 int param_6,int *param_7,uint param_8)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  long lVar10;
  size_t sVar11;
  uint *puVar12;
  FILE *__stream;
  undefined8 uVar13;
  long **pplVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  long *plVar20;
  byte *pbVar21;
  undefined8 local_f0 [4];
  int local_58;
  int local_54;
  undefined1 *local_48;
  long *local_40;
  int local_30;
  long *local_28;
  char *local_20;
  size_t local_18;
  long *local_10;
  undefined1 *local_8;
  
  puVar3 = local_f0 + 4;
  iVar8 = param_7[1];
  if (param_1 < 1) {
    return 0xffffffff;
  }
  iVar6 = *param_7;
  param_7[4] = 0;
  param_7[5] = 0;
  if (iVar6 == 0) {
    iVar6 = 1;
    *param_7 = 1;
LAB_001b39e8:
    param_7[8] = 0;
    param_7[9] = 0;
    param_7[0xc] = iVar6;
    param_7[0xd] = iVar6;
    pcVar9 = getenv("POSIXLY_CORRECT");
    param_8 = pcVar9 != (char *)0x0 | param_8;
    param_7[0xb] = param_8;
    if (*param_3 == '-') {
      param_3 = param_3 + 1;
      param_7[10] = 2;
    }
    else if (*param_3 == '+') {
      param_3 = param_3 + 1;
      param_7[10] = 0;
    }
    else {
      param_7[10] = (uint)(param_8 == 0);
    }
    param_7[6] = 1;
    cVar5 = *param_3;
LAB_001b3a38:
    pbVar21 = *(byte **)(param_7 + 8);
    if (cVar5 == ':') {
      iVar8 = 0;
    }
    if (pbVar21 == (byte *)0x0) goto LAB_001b3b98;
LAB_001b3a48:
    if (*pbVar21 == 0) goto LAB_001b3b98;
  }
  else {
    if (param_7[6] == 0) goto LAB_001b39e8;
    cVar5 = *param_3;
    if ((cVar5 - 0x2bU & 0xfd) != 0) goto LAB_001b3a38;
    pbVar21 = *(byte **)(param_7 + 8);
    param_3 = param_3 + 1;
    if (*param_3 == ':') {
      iVar8 = 0;
    }
    if (pbVar21 != (byte *)0x0) goto LAB_001b3a48;
LAB_001b3b98:
    iVar6 = *param_7;
    if (iVar6 < param_7[0xd]) {
      param_7[0xd] = iVar6;
    }
    if (iVar6 < param_7[0xc]) {
      param_7[0xc] = iVar6;
    }
    iVar7 = iVar6;
    if (param_7[10] == 1) {
      iVar7 = param_7[0xd];
      if (param_7[0xc] == iVar7) {
        if (iVar6 != iVar7) {
          param_7[0xc] = iVar6;
          iVar7 = iVar6;
        }
      }
      else if (iVar6 != iVar7) {
        FUN_001b38b0(param_2,param_7);
        iVar7 = *param_7;
      }
      if (iVar7 < param_1) {
        lVar10 = (long)iVar7;
        do {
          if ((*(char *)param_2[lVar10] == '-') && (((char *)param_2[lVar10])[1] != '\0')) {
            iVar7 = *param_7;
            param_7[0xd] = (int)lVar10;
            goto joined_r0x001b3bcc;
          }
          iVar7 = (int)lVar10 + 1;
          *param_7 = iVar7;
          lVar10 = lVar10 + 1;
        } while ((int)lVar10 < param_1);
      }
      param_7[0xd] = iVar7;
    }
joined_r0x001b3bcc:
    if (param_1 == iVar7) {
      iVar7 = param_7[0xc];
      if (param_7[0xd] == iVar7) {
        return 0xffffffff;
      }
LAB_001b3d98:
      *param_7 = iVar7;
      return 0xffffffff;
    }
    pcVar9 = (char *)param_2[iVar7];
    if (*pcVar9 != '-') {
LAB_001b3c38:
      if (param_7[10] == 0) {
        return 0xffffffff;
      }
      *param_7 = iVar7 + 1;
      *(char **)(param_7 + 4) = pcVar9;
      return 1;
    }
    if ((pcVar9[1] == '-') && (pcVar9[2] == '\0')) {
      iVar7 = iVar7 + 1;
      *param_7 = iVar7;
      if (param_7[0xc] == param_7[0xd]) {
        param_7[0xc] = iVar7;
      }
      else {
        bVar4 = iVar7 != param_7[0xd];
        iVar7 = param_7[0xc];
        if (bVar4) {
          FUN_001b38b0(param_2,param_7);
          iVar7 = param_7[0xc];
        }
      }
      *param_7 = param_1;
      param_7[0xd] = param_1;
      if (param_1 == iVar7) {
        return 0xffffffff;
      }
      goto LAB_001b3d98;
    }
    if (pcVar9[1] == '\0') goto LAB_001b3c38;
    pbVar21 = (byte *)(pcVar9 + (ulong)(pcVar9[1] == '-' && param_4 != (long *)0x0) + 1);
    *(byte **)(param_7 + 8) = pbVar21;
  }
  if (param_4 != (long *)0x0) {
    local_54 = *param_7;
    lVar10 = param_2[local_54];
    if ((*(byte *)(lVar10 + 1) == 0x2d) ||
       ((param_6 != 0 &&
        ((*(char *)(lVar10 + 2) != '\0' ||
         (pcVar9 = strchr(param_3,(uint)*(byte *)(lVar10 + 1)), pcVar9 == (char *)0x0)))))) {
      pbVar15 = pbVar21;
      if (*pbVar21 == 0x3d || *pbVar21 == 0) {
        uVar19 = 0;
        local_30 = 0;
      }
      else {
        do {
          pbVar15 = pbVar15 + 1;
        } while (*pbVar15 != 0x3d && *pbVar15 != 0);
        uVar19 = (long)pbVar15 - (long)pbVar21;
        local_30 = (int)uVar19;
      }
      pcVar9 = (char *)*param_4;
      if (pcVar9 != (char *)0x0) {
        iVar6 = 0;
        local_48 = (undefined1 *)0x0;
        local_40 = (long *)0x0;
        local_58 = -1;
        plVar20 = param_4;
        do {
          iVar7 = strncmp(pcVar9,(char *)pbVar21,uVar19 & 0xffffffff);
          if (iVar7 == 0) {
            sVar11 = strlen(pcVar9);
            if (local_30 == (int)sVar11) goto LAB_001b3e1c;
            if (local_40 == (long *)0x0) {
              local_58 = iVar6;
              local_40 = plVar20;
            }
            else if ((((param_6 != 0) || ((int)local_40[1] != (int)plVar20[1])) ||
                     (local_40[2] != plVar20[2])) || ((int)local_40[3] != (int)plVar20[3])) {
              puVar2 = (undefined1 *)((long)puVar3 + -0x20);
              *(long **)((long)puVar3 + -0x20) = plVar20;
              *(undefined1 **)((long)puVar3 + -0x18) = local_48;
              puVar3 = (undefined8 *)((long)puVar3 + -0x20);
              local_48 = puVar2;
            }
          }
          plVar20 = plVar20 + 4;
          pcVar9 = (char *)*plVar20;
          iVar6 = iVar6 + 1;
        } while (pcVar9 != (char *)0x0);
        if (local_48 != (undefined1 *)0x0) {
          if (iVar8 != 0) {
            local_10 = local_40;
            local_18 = 0;
            local_20 = (char *)0x0;
            local_8 = local_48;
            __stream = open_memstream(&local_20,&local_18);
            if (__stream != (FILE *)0x0) {
              pcVar9 = (char *)dcgettext(&_libc_intl_domainname,
                                         "%s: option \'%s\' is ambiguous; possibilities:",5);
              pplVar14 = &local_10;
              fprintf(__stream,pcVar9,*param_2,param_2[*param_7]);
              while( true ) {
                fprintf(__stream," \'--%s\'",(char *)*local_40);
                pplVar14 = (long **)pplVar14[1];
                if (pplVar14 == (long **)0x0) break;
                local_40 = *pplVar14;
              }
              pcVar9 = __stream->_IO_write_ptr;
              if (pcVar9 < __stream->_IO_write_end) {
                __stream->_IO_write_ptr = pcVar9 + 1;
                *pcVar9 = '\n';
              }
              else {
                __overflow(__stream,10);
              }
              iVar8 = fclose(__stream);
              if (iVar8 != -1) {
                uVar16 = *(uint *)(stderr + 0x74);
                *(uint *)(stderr + 0x74) = uVar16 | 2;
                FUN_0015f0b8(0,&DAT_0021aae0,local_20);
                *(uint *)(stderr + 0x74) = uVar16;
                free(local_20);
              }
            }
            local_54 = *param_7;
            pbVar21 = *(byte **)(param_7 + 8);
          }
          sVar11 = strlen((char *)pbVar21);
          param_7[2] = 0;
          *param_7 = local_54 + 1;
          *(byte **)(param_7 + 8) = pbVar21 + sVar11;
          return 0x3f;
        }
        if (local_40 != (long *)0x0) {
          plVar20 = local_40;
          iVar6 = local_58;
LAB_001b3e1c:
          lVar10 = plVar20[1];
          *param_7 = local_54 + 1;
          if (*pbVar15 == 0) {
            if ((int)lVar10 == 1) {
              if (param_1 <= local_54 + 1) {
                if (iVar8 != 0) {
                  pcVar9 = (char *)dcgettext(&_libc_intl_domainname,
                                             "%s: option \'--%s\' requires an argument\n",5);
                  iVar8 = asprintf((char **)&local_10,pcVar9,*param_2,*plVar20);
                  if (iVar8 < 0) {
                    pbVar21 = *(byte **)(param_7 + 8);
                  }
                  else {
                    uVar16 = *(uint *)(stderr + 0x74);
                    *(uint *)(stderr + 0x74) = uVar16 | 2;
                    FUN_0015f0b8(0,&DAT_0021aae0,local_10);
                    *(uint *)(stderr + 0x74) = uVar16;
                    free(local_10);
                    pbVar21 = *(byte **)(param_7 + 8);
                  }
                }
                sVar11 = strlen((char *)pbVar21);
                param_7[2] = (int)plVar20[3];
                *(byte **)(param_7 + 8) = pbVar21 + sVar11;
                if (*param_3 == ':') {
                  return 0x3a;
                }
                return 0x3f;
              }
              *param_7 = local_54 + 2;
              *(undefined8 *)(param_7 + 4) = param_2[(long)local_54 + 1];
            }
          }
          else {
            if ((int)lVar10 == 0) {
              if (iVar8 != 0) {
                if (*(char *)(param_2[local_54] + 1) == '-') {
                  pcVar9 = (char *)dcgettext(&_libc_intl_domainname,
                                             "%s: option \'--%s\' doesn\'t allow an argument\n",5);
                  iVar8 = asprintf((char **)&local_10,pcVar9,*param_2,*plVar20);
                }
                else {
                  pcVar9 = (char *)dcgettext(&_libc_intl_domainname,
                                             "%s: option \'%c%s\' doesn\'t allow an argument\n",5);
                  iVar8 = asprintf((char **)&local_10,pcVar9,*param_2,
                                   (ulong)*(byte *)param_2[(long)*param_7 + -1],*plVar20);
                }
                if (-1 < iVar8) {
                  uVar16 = *(uint *)(stderr + 0x74);
                  *(uint *)(stderr + 0x74) = uVar16 | 2;
                  FUN_0015f0b8(0,&DAT_0021aae0,local_10);
                  *(uint *)(stderr + 0x74) = uVar16;
                  free(local_10);
                }
                pbVar21 = *(byte **)(param_7 + 8);
              }
              sVar11 = strlen((char *)pbVar21);
              param_7[2] = (int)plVar20[3];
              *(byte **)(param_7 + 8) = pbVar21 + sVar11;
              return 0x3f;
            }
            *(byte **)(param_7 + 4) = pbVar15 + 1;
          }
          sVar11 = strlen((char *)pbVar21);
          *(byte **)(param_7 + 8) = pbVar21 + sVar11;
          if (param_5 != (int *)0x0) {
            *param_5 = iVar6;
          }
          puVar12 = (uint *)plVar20[2];
          uVar16 = *(uint *)(plVar20 + 3);
          goto joined_r0x001b4404;
        }
      }
      if (param_6 == 0) {
        if (iVar8 == 0) goto LAB_001b40f8;
        if (*(char *)(lVar10 + 1) != '-') goto LAB_001b4078;
LAB_001b4370:
        pcVar9 = (char *)dcgettext(&_libc_intl_domainname,"%s: unrecognized option \'--%s\'\n",5);
        iVar8 = asprintf((char **)&local_10,pcVar9,*param_2,*(undefined8 *)(param_7 + 8));
      }
      else {
        if (*(char *)(lVar10 + 1) == '-') {
          if (iVar8 == 0) goto LAB_001b40f8;
          goto LAB_001b4370;
        }
        pcVar9 = strchr(param_3,(uint)*pbVar21);
        if (pcVar9 != (char *)0x0) goto LAB_001b3c80;
        if (iVar8 == 0) goto LAB_001b40f8;
LAB_001b4078:
        pcVar9 = (char *)dcgettext(&_libc_intl_domainname,"%s: unrecognized option \'%c%s\'\n",5);
        iVar8 = asprintf((char **)&local_10,pcVar9,*param_2,(ulong)*(byte *)param_2[*param_7],
                         *(undefined8 *)(param_7 + 8));
      }
      if (-1 < iVar8) {
        uVar16 = *(uint *)(stderr + 0x74);
        *(uint *)(stderr + 0x74) = uVar16 | 2;
        FUN_0015f0b8(0,&DAT_0021aae0,local_10);
        *(uint *)(stderr + 0x74) = uVar16;
        free(local_10);
      }
      local_54 = *param_7;
LAB_001b40f8:
      *param_7 = local_54 + 1;
      param_7[2] = 0;
      *(char **)(param_7 + 8) = "";
      return 0x3f;
    }
  }
LAB_001b3c80:
  pbVar15 = pbVar21 + 1;
  *(byte **)(param_7 + 8) = pbVar15;
  bVar1 = *pbVar21;
  uVar16 = (uint)bVar1;
  pcVar9 = strchr(param_3,(uint)bVar1);
  uVar17 = (uint)bVar1;
  if (pbVar21[1] == 0) {
    *param_7 = *param_7 + 1;
  }
  uVar18 = (uint)bVar1;
  if (pcVar9 == (char *)0x0 || (uVar17 - 0x3a & 0xff) < 2) {
    if (iVar8 != 0) {
      pcVar9 = (char *)dcgettext(&_libc_intl_domainname,"%s: invalid option -- \'%c\'\n",5);
      iVar8 = asprintf((char **)&local_10,pcVar9,*param_2,(ulong)uVar17);
      if (-1 < iVar8) {
        uVar16 = *(uint *)(stderr + 0x74);
        *(uint *)(stderr + 0x74) = uVar16 | 2;
        FUN_0015f0b8(0,&DAT_0021aae0,local_10);
        *(uint *)(stderr + 0x74) = uVar16;
        free(local_10);
        param_7[2] = uVar17;
        return 0x3f;
      }
    }
    param_7[2] = uVar18;
    return 0x3f;
  }
  if ((*pcVar9 != 'W') || (pcVar9[1] != ';')) {
    if (pcVar9[1] != ':') {
      return uVar16;
    }
    if (pcVar9[2] == ':') {
      if (pbVar21[1] == 0) {
        param_7[4] = 0;
        param_7[5] = 0;
        param_7[8] = 0;
        param_7[9] = 0;
        return uVar16;
      }
      *(byte **)(param_7 + 4) = pbVar15;
      *param_7 = *param_7 + 1;
      param_7[8] = 0;
      param_7[9] = 0;
      return uVar16;
    }
    iVar6 = *param_7;
    if (pbVar21[1] != 0) {
      *param_7 = iVar6 + 1;
      *(byte **)(param_7 + 4) = pbVar15;
      param_7[8] = 0;
      param_7[9] = 0;
      return uVar16;
    }
    if (param_1 != iVar6) {
      uVar13 = param_2[iVar6];
      *param_7 = iVar6 + 1;
      *(undefined8 *)(param_7 + 4) = uVar13;
      param_7[8] = 0;
      param_7[9] = 0;
      return uVar16;
    }
    if (iVar8 != 0) {
      pcVar9 = (char *)dcgettext(&_libc_intl_domainname,
                                 "%s: option requires an argument -- \'%c\'\n",5);
      iVar8 = asprintf((char **)&local_10,pcVar9,*param_2,(ulong)uVar18);
      if (-1 < iVar8) {
        uVar16 = *(uint *)(stderr + 0x74);
        *(uint *)(stderr + 0x74) = uVar16 | 2;
        FUN_0015f0b8(0,&DAT_0021aae0,local_10);
        *(uint *)(stderr + 0x74) = uVar16;
        free(local_10);
      }
    }
    param_7[2] = (uint)bVar1;
    cVar5 = *param_3;
    param_7[8] = 0;
    param_7[9] = 0;
    uVar16 = 0x3f;
    if (cVar5 == ':') {
      uVar16 = 0x3a;
    }
    return uVar16;
  }
  if (param_4 != (long *)0x0) {
    iVar6 = *param_7;
    if (pbVar21[1] == 0) {
      if (param_1 == iVar6) {
        if (iVar8 != 0) {
          pcVar9 = (char *)dcgettext(&_libc_intl_domainname,
                                     "%s: option requires an argument -- \'%c\'\n",5);
          iVar8 = asprintf((char **)&local_10,pcVar9,*param_2,(ulong)uVar18);
          if (-1 < iVar8) {
            uVar16 = *(uint *)(stderr + 0x74);
            *(uint *)(stderr + 0x74) = uVar16 | 2;
            FUN_0015f0b8(0,&DAT_0021aae0,local_10);
            *(uint *)(stderr + 0x74) = uVar16;
            free(local_10);
          }
        }
        param_7[2] = uVar18;
        uVar16 = 0x3f;
        if (*param_3 == ':') {
          uVar16 = 0x3a;
        }
        return uVar16;
      }
      pbVar15 = (byte *)param_2[iVar6];
    }
    *param_7 = iVar6 + 1;
    *(byte **)(param_7 + 4) = pbVar15;
    *(byte **)(param_7 + 8) = pbVar15;
    bVar1 = *pbVar15;
    pbVar21 = pbVar15;
    if (bVar1 != 0x3d && bVar1 != 0) {
      do {
        pbVar21 = pbVar21 + 1;
        bVar1 = *pbVar21;
      } while (bVar1 != 0x3d && bVar1 != 0);
    }
    pcVar9 = (char *)*param_4;
    if (pcVar9 != (char *)0x0) {
      iVar6 = 0;
      local_54 = 0;
      local_40 = (long *)0x0;
      bVar4 = false;
      local_28 = param_4;
      do {
        iVar7 = strncmp(pcVar9,(char *)pbVar15,(long)pbVar21 - (long)pbVar15);
        if (iVar7 == 0) {
          sVar11 = strlen(pcVar9);
          if (((long)pbVar21 - (long)pbVar15 & 0xffffffffU) == sVar11) goto LAB_001b43c4;
          if (local_40 == (long *)0x0) {
            local_40 = local_28;
            local_54 = iVar6;
          }
          else if (((param_6 == 0) && ((int)local_40[1] == (int)local_28[1])) &&
                  (local_40[2] == local_28[2])) {
            if ((int)local_40[3] != (int)local_28[3]) {
              bVar4 = true;
            }
          }
          else {
            bVar4 = true;
          }
        }
        iVar6 = iVar6 + 1;
        local_28 = local_28 + 4;
        pcVar9 = (char *)*local_28;
      } while (pcVar9 != (char *)0x0);
      if (bVar4) {
        if (iVar8 != 0) {
          pcVar9 = (char *)dcgettext(&_libc_intl_domainname,"%s: option \'-W %s\' is ambiguous\n",5)
          ;
          iVar8 = asprintf((char **)&local_10,pcVar9,*param_2,*(undefined8 *)(param_7 + 4));
          if (iVar8 < 0) {
            pbVar15 = *(byte **)(param_7 + 8);
          }
          else {
            uVar16 = *(uint *)(stderr + 0x74);
            *(uint *)(stderr + 0x74) = uVar16 | 2;
            FUN_0015f0b8(0,&DAT_0021aae0,local_10);
            *(uint *)(stderr + 0x74) = uVar16;
            free(local_10);
            pbVar15 = *(byte **)(param_7 + 8);
          }
        }
        sVar11 = strlen((char *)pbVar15);
        *(byte **)(param_7 + 8) = pbVar15 + sVar11;
        *param_7 = *param_7 + 1;
        return 0x3f;
      }
      if (local_40 != (long *)0x0) {
        local_28 = local_40;
        iVar6 = local_54;
LAB_001b43c4:
        if (bVar1 == 0) {
          if ((int)local_28[1] == 1) {
            iVar7 = *param_7;
            if (param_1 <= iVar7) {
              if (iVar8 != 0) {
                pcVar9 = (char *)dcgettext(&_libc_intl_domainname,
                                           "%s: option \'-W %s\' requires an argument\n",5);
                iVar8 = asprintf((char **)&local_10,pcVar9,*param_2,*local_28);
                if (-1 < iVar8) {
                  uVar16 = *(uint *)(stderr + 0x74);
                  *(uint *)(stderr + 0x74) = uVar16 | 2;
                  FUN_0015f0b8(0,&DAT_0021aae0,local_10);
                  *(uint *)(stderr + 0x74) = uVar16;
                  free(local_10);
                }
              }
              pcVar9 = *(char **)(param_7 + 8);
              sVar11 = strlen(pcVar9);
              *(char **)(param_7 + 8) = pcVar9 + sVar11;
              if (*param_3 == ':') {
                return 0x3a;
              }
              return 0x3f;
            }
            uVar13 = param_2[iVar7];
            *param_7 = iVar7 + 1;
            *(undefined8 *)(param_7 + 4) = uVar13;
          }
          else {
            param_7[4] = 0;
            param_7[5] = 0;
          }
        }
        else {
          if ((int)local_28[1] == 0) {
            if (iVar8 != 0) {
              pcVar9 = (char *)dcgettext(&_libc_intl_domainname,
                                         "%s: option \'-W %s\' doesn\'t allow an argument\n",5);
              iVar8 = asprintf((char **)&local_10,pcVar9,*param_2,*local_28);
              if (-1 < iVar8) {
                uVar16 = *(uint *)(stderr + 0x74);
                *(uint *)(stderr + 0x74) = uVar16 | 2;
                FUN_0015f0b8(0,&DAT_0021aae0,local_10);
                *(uint *)(stderr + 0x74) = uVar16;
                free(local_10);
              }
            }
            pcVar9 = *(char **)(param_7 + 8);
            sVar11 = strlen(pcVar9);
            *(char **)(param_7 + 8) = pcVar9 + sVar11;
            return 0x3f;
          }
          *(byte **)(param_7 + 4) = pbVar21 + 1;
        }
        sVar11 = strlen((char *)pbVar15);
        *(byte **)(param_7 + 8) = pbVar15 + sVar11;
        if (param_5 != (int *)0x0) {
          *param_5 = iVar6;
        }
        puVar12 = (uint *)local_28[2];
        uVar16 = *(uint *)(local_28 + 3);
joined_r0x001b4404:
        if (puVar12 == (uint *)0x0) {
          return uVar16;
        }
        *puVar12 = uVar16;
        return 0;
      }
    }
  }
  param_7[8] = 0;
  param_7[9] = 0;
  return 0x57;
}

