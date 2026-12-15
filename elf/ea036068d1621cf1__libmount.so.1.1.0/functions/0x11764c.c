// 功能：功能未能确认；可见对 getpid、mnt_table_get_nents 的调用。
// rea decompile_all
// name: mnt_table_parse_stream
// address: 0x11764c
// body: available
// range: 0x11764c-0x1187b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11769c to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint mnt_table_parse_stream(uint *param_1,FILE *param_2,char *param_3)

{
  undefined *puVar1;
  FILE *pFVar2;
  __pid_t _Var3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  long lVar11;
  __ssize_t _Var12;
  size_t sVar13;
  int *piVar14;
  ulonglong uVar15;
  char *pcVar16;
  ulong uVar17;
  char *pcVar18;
  int iVar19;
  long lVar20;
  int local_48;
  uint local_44;
  void *local_40;
  void *local_38;
  char *local_30;
  FILE *local_28;
  char *local_20;
  char *local_18;
  size_t sStack_10;
  ulong local_8;
  
  pFVar2 = _stderr;
  local_28 = (FILE *)0x0;
  local_20 = (char *)0x0;
  local_18 = (char *)0x0;
  sStack_10 = 0;
  local_8 = 0;
  if (param_1 == (uint *)0x0) {
    pcVar10 = "tb";
    pcVar18 = "mnt_table_parse_stream";
    uVar7 = 0x292;
  }
  else if (param_2 == (FILE *)0x0) {
    pcVar10 = "f";
    pcVar18 = "mnt_table_parse_stream";
    uVar7 = 0x293;
  }
  else {
    if (param_3 != (char *)0x0) {
      if ((DAT_00154eac >> 5 & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
        uVar4 = mnt_table_get_nents(param_1);
        puVar1 = &DAT_0013cdea;
        if (*(long *)(param_1 + 0xc) != 0) {
          puVar1 = &DAT_0013cde6;
        }
        FUN_0011726c(param_1,"%s: start parsing [entries=%d, filter=%s]",param_3,uVar4,puVar1);
      }
      local_28 = param_2;
      local_20 = param_3;
      iVar5 = strcmp(param_3,"/proc/mounts");
      iVar19 = -1;
      uVar7 = 0xffffffff;
      lVar20 = 0;
LAB_001177bc:
      iVar6 = feof(param_2);
      if (iVar6 != 0) goto LAB_001186c0;
      lVar11 = lVar20;
      if ((lVar20 != 0) || (lVar11 = mnt_new_fs(), lVar11 != 0)) {
LAB_001177d8:
        do {
          _Var12 = getline(&local_18,&sStack_10,local_28);
          if (_Var12 < 0) {
            uVar7 = 0xffffffea;
            goto LAB_001186ac;
          }
          local_8 = local_8 + 1;
          pcVar10 = strchr(local_18,10);
          if (pcVar10 == (char *)0x0) {
            iVar6 = feof(local_28);
            pFVar2 = _stderr;
            if (iVar6 == 0) {
              if ((DAT_00154eac >> 5 & 1) == 0) goto LAB_00117b08;
              _Var3 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
              FUN_0011726c(param_1,"%s:%zu: missing newline at line",local_20,local_8);
              goto switchD_00117a28_default;
            }
            if ((DAT_00154eac >> 5 & 1) != 0) {
              _Var3 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
              FUN_0011726c(param_1,"%s: no final newline",local_20);
            }
            pcVar10 = local_18;
            sVar13 = strlen(local_18);
            pcVar10 = pcVar10 + sVar13;
          }
          if (((param_1[3] != 0) && (*param_1 < 2)) && (iVar6 = FUN_001171a0(local_18), iVar6 != 0))
          {
            do {
              pcVar18 = local_18;
              iVar6 = feof(local_28);
              uVar7 = FUN_00117334(param_1,lVar11,pcVar18,iVar6);
              if (uVar7 != 0) break;
              _Var12 = getline(&local_18,&sStack_10,local_28);
              pcVar18 = local_18;
              if (_Var12 < 0) {
                iVar6 = feof(local_28);
                if (iVar6 != 0) goto LAB_00117908;
                piVar14 = __errno_location();
                uVar7 = -*piVar14;
              }
              else {
                local_8 = local_8 + 1;
                pcVar10 = strchr(local_18,10);
                iVar6 = FUN_001171a0(pcVar18);
                uVar7 = (uint)(iVar6 == 0);
              }
            } while (uVar7 == 0);
            if (uVar7 == 1) {
LAB_00117908:
              iVar6 = feof(local_28);
              if (iVar6 == 0) goto LAB_00117930;
              uVar7 = FUN_00117334(param_1,lVar11,0,1);
            }
            if ((int)uVar7 < 0) goto LAB_001186ac;
          }
LAB_00117930:
          *pcVar10 = '\0';
          if ((local_18 <= pcVar10 + -1) && (pcVar10[-1] == '\r')) {
            pcVar10[-1] = '\0';
          }
          pcVar10 = (char *)FUN_00117164(local_18);
          pFVar2 = _stderr;
        } while (*pcVar10 == '#' || *pcVar10 == '\0');
        if (*param_1 == 0) {
          if ((DAT_00154eac >> 5 & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
            FUN_001171d0("trying to guess table type");
          }
          uVar7 = sscanf(pcVar10,"%u %u",&local_38,&local_30);
          if (uVar7 != 2) {
            iVar6 = strncmp(pcVar10,"Filename\t",9);
            if (iVar6 == 0) {
              *param_1 = 4;
              goto LAB_001177d8;
            }
            uVar7 = 1;
          }
          *param_1 = uVar7;
        }
        switch(*param_1) {
        case 1:
          local_48 = 0;
          local_40 = (void *)0x0;
          local_38 = (void *)0x0;
          local_30 = (char *)0x0;
          iVar6 = sscanf(pcVar10,"%ms %ms %ms %ms %n",&local_40,lVar11 + 0x50,&local_38,&local_30,
                         &local_48);
          pFVar2 = _stderr;
          if (iVar6 - 3U < 2) {
            FUN_001174fc(local_40);
            FUN_001174fc(*(undefined8 *)(lVar11 + 0x50));
            FUN_001174fc(local_38);
            if ((local_30 != (char *)0x0) && (*local_30 != '\0')) {
              FUN_001174fc();
            }
            iVar8 = FUN_0010e8f4(lVar11,local_40);
            if (iVar8 == 0) {
              local_40 = (void *)0x0;
              iVar8 = FUN_0010ec2c(lVar11,local_38);
              if ((iVar8 == 0) && (local_38 = (void *)0x0, local_30 != (char *)0x0)) {
                iVar8 = mnt_fs_set_options(lVar11);
              }
            }
            free(local_30);
            local_30 = (char *)0x0;
            if (iVar8 == 0) {
              *(undefined8 *)(lVar11 + 0x90) = 0;
              if (iVar6 != 4) goto LAB_00118120;
              if (local_48 != 0) {
                pcVar10 = (char *)FUN_00117164(pcVar10 + local_48);
              }
              if (*pcVar10 == '\0') goto LAB_00118120;
              local_44 = 0;
              pcVar10 = (char *)FUN_00117528(pcVar10,lVar11 + 0x90,&local_44);
              pFVar2 = _stderr;
              if (local_44 == 0) {
                if ((pcVar10 == (char *)0x0) || (*pcVar10 == '\0')) goto LAB_00118120;
                if ((DAT_00154eac >> 5 & 1) == 0) goto switchD_00117a28_default;
                _Var3 = getpid();
                fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
                pcVar10 = "tab parse error: [freq]";
              }
              else {
                pcVar10 = (char *)FUN_00117528(pcVar10,lVar11 + 0x94,&local_44);
                pFVar2 = _stderr;
                if (((local_44 != 0) || (pcVar10 == (char *)0x0)) || (*pcVar10 == '\0'))
                goto LAB_00118120;
                if ((DAT_00154eac >> 5 & 1) == 0) goto switchD_00117a28_default;
                _Var3 = getpid();
                fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
                pcVar10 = "tab parse error: [passno]";
              }
              goto LAB_00117cd0;
            }
          }
          else {
            if ((DAT_00154eac >> 5 & 1) != 0) {
              _Var3 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
              FUN_001171d0("tab parse error: [sscanf rc=%d]: \'%s\'",iVar6,pcVar10);
            }
            iVar8 = -0x16;
          }
          free(local_40);
          free(local_38);
          free(local_30);
          pFVar2 = _stderr;
          if ((DAT_00154eac >> 5 & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
            FUN_001171d0("tab parse error: [set vars, rc=%d]\n",iVar8);
          }
          goto switchD_00117a28_default;
        case 2:
          local_48 = 0;
          local_38 = (void *)0x0;
          local_30 = (char *)0x0;
          iVar6 = sscanf(pcVar10,"%d %d %u:%u %ms %ms %ms%n",lVar11 + 0x14,lVar11 + 0x18,&local_44,
                         &local_40,lVar11 + 0x48,lVar11 + 0x50,lVar11 + 0x68,&local_48);
          if ((6 < iVar6) && (0 < local_48)) {
            pcVar10 = pcVar10 + local_48;
          }
          pcVar18 = strstr(pcVar10," - ");
          pFVar2 = _stderr;
          if (pcVar18 == (char *)0x0) {
            if ((DAT_00154eac >> 5 & 1) == 0) goto switchD_00117a28_default;
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
            pcVar10 = "mountinfo parse error: separator not found";
            goto LAB_00117cd0;
          }
          if (pcVar10 + 1 < pcVar18) {
            pcVar10 = strndup(pcVar10 + 1,(size_t)(pcVar18 + (-1 - (long)pcVar10)));
            *(char **)(lVar11 + 0x70) = pcVar10;
          }
          pcVar18 = pcVar18 + 3;
          local_48 = 0;
          iVar8 = sscanf(pcVar18,"%ms%n",&local_38,&local_48);
          iVar6 = iVar6 + iVar8;
          if ((7 < iVar6) && (0 < local_48)) {
            pcVar18 = pcVar18 + local_48;
          }
          if (*pcVar18 == ' ') {
            pcVar18 = pcVar18 + 1;
          }
          if (*pcVar18 == ' ') {
            pcVar18 = pcVar18 + 1;
            local_30 = strdup("");
            iVar6 = iVar6 + 1;
            iVar8 = sscanf(pcVar18,"%ms",lVar11 + 0x78);
          }
          else {
            iVar8 = sscanf(pcVar18,"%ms %ms",&local_30,lVar11 + 0x78);
          }
          pFVar2 = _stderr;
          if (iVar6 + iVar8 < 10) {
            if ((DAT_00154eac >> 5 & 1) != 0) {
              _Var3 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
              FUN_001171d0("mountinfo parse error [sscanf rc=%d]: \'%s\'",iVar6 + iVar8,pcVar18);
            }
            iVar6 = -0x16;
          }
          else {
            *(uint *)(lVar11 + 0xb4) = *(uint *)(lVar11 + 0xb4) | 0x10;
            uVar15 = gnu_dev_makedev(local_44,(uint)local_40);
            pcVar10 = *(char **)(lVar11 + 0x50);
            *(ulonglong *)(lVar11 + 0x20) = uVar15;
            sVar13 = strlen(pcVar10);
            if (0xd < sVar13) {
              iVar6 = strcmp(pcVar10 + (sVar13 - 0xd),"\\040(deleted)");
              if (iVar6 == 0) {
                pcVar10[sVar13 - 0xd] = '\0';
              }
            }
            FUN_001174fc(*(undefined8 *)(lVar11 + 0x48));
            FUN_001174fc(*(undefined8 *)(lVar11 + 0x50));
            FUN_001174fc(*(undefined8 *)(lVar11 + 0x68));
            FUN_001174fc(local_38);
            FUN_001174fc(local_30);
            FUN_001174fc(*(undefined8 *)(lVar11 + 0x78));
            iVar6 = FUN_0010ec2c(lVar11,local_38);
            if (iVar6 == 0) {
              local_38 = (void *)0x0;
              iVar6 = FUN_0010e8f4(lVar11,local_30);
              if (iVar6 == 0) {
                local_30 = (char *)0x0;
              }
            }
            lVar20 = mnt_fs_strdup_options(lVar11);
            *(long *)(lVar11 + 0x60) = lVar20;
            if (lVar20 == 0) {
              iVar6 = -0xc;
            }
          }
          free(local_38);
          goto LAB_00118044;
        case 3:
          if (*(long *)(lVar11 + 0x30) != 0) {
            pcVar10 = "!fs->source";
            pcVar18 = "mnt_parse_utab_line";
            uVar7 = 0x113;
            goto LAB_0011769c;
          }
          if (*(long *)(lVar11 + 0x50) == 0) {
            goto LAB_00118118;
          }
          pcVar10 = "!fs->target";
          pcVar18 = "mnt_parse_utab_line";
          uVar7 = 0x114;
          goto LAB_0011769c;
        case 4:
          goto switchD_00117a28_caseD_4;
        default:
          goto switchD_00117a28_default;
        }
      }
      goto LAB_00118750;
    }
    pcVar10 = "filename";
    pcVar18 = "mnt_table_parse_stream";
    uVar7 = 0x294;
  }
LAB_0011769c:
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar10,"libmount/src/tab_parse.c",uVar7,pcVar18);
switchD_00117a28_caseD_4:
  iVar6 = strncmp(pcVar10,"Filename\t",9);
  if (iVar6 != 0) goto code_r0x00118460;
  goto LAB_001177d8;
code_r0x00118460:
  local_30 = (char *)0x0;
  iVar6 = sscanf(pcVar10,"%ms %ms %ju%ju%d",&local_30,lVar11 + 0x98,&local_40,&local_38,
                 lVar11 + 0xb0);
  pcVar18 = local_30;
  pFVar2 = _stderr;
  if (iVar6 == 5) {
    *(void **)(lVar11 + 0xa0) = local_40;
    *(void **)(lVar11 + 0xa8) = local_38;
    sVar13 = strlen(local_30);
    if (0xd < sVar13) {
      iVar6 = strcmp(pcVar18 + (sVar13 - 0xd),"\\040(deleted)");
      if (iVar6 == 0) {
        pcVar18[sVar13 - 0xd] = '\0';
      }
    }
    FUN_001174fc(local_30);
    iVar6 = mnt_fs_set_source(lVar11,local_30);
    if (iVar6 == 0) {
      mnt_fs_set_fstype(lVar11,&DAT_0013bf5d);
    }
  }
  else {
    if ((DAT_00154eac >> 5 & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
      FUN_001171d0("tab parse error: [sscanf rc=%d]: \'%s\'",iVar6,pcVar10);
    }
    iVar6 = -0x16;
  }
LAB_00118044:
  free(local_30);
  if (iVar6 == 0) goto LAB_00118120;
switchD_00117a28_default:
  pFVar2 = _stderr;
  if ((DAT_00154eac >> 5 & 1) != 0) {
    _Var3 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
    uVar7 = *param_1;
    if (uVar7 == 2) {
      pcVar10 = "mountinfo";
    }
    else if (uVar7 == 4) {
      pcVar10 = "swaps";
    }
    else {
      pcVar10 = "utab";
      if (uVar7 == 1) {
        pcVar10 = "tab";
      }
    }
    FUN_0011726c(param_1,"%s:%zu: %s parse error",local_20,local_8,pcVar10);
  }
LAB_00117b08:
  if (*(code **)(param_1 + 10) != (code *)0x0) {
    uVar7 = (**(code **)(param_1 + 10))(param_1,local_20,local_8 & 0xffffffff);
    if (uVar7 == 0) goto LAB_00118120;
    goto LAB_00117b28;
  }
  goto LAB_0011866c;
LAB_00118118:
  if (*pcVar10 != '\0') {
    local_30 = (char *)0x0;
    for (pcVar18 = pcVar10; *pcVar18 == ' '; pcVar18 = pcVar18 + 1) {
    }
    if (*pcVar18 == '\0') goto LAB_00118120;
    if ((*(long *)(lVar11 + 0x30) == 0) && (iVar6 = strncmp(pcVar18,"SRC=",4), iVar6 == 0)) {
      lVar20 = FUN_0012b4d4(pcVar18 + 4,&local_30);
      if (lVar20 != 0) {
        FUN_0010e8f4(lVar11,lVar20);
        goto LAB_001182d4;
      }
LAB_00118320:
      pFVar2 = _stderr;
      if ((DAT_00154eac >> 5 & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
        pcVar10 = "utab parse error: ENOMEM";
LAB_00117cd0:
        FUN_001171d0(pcVar10);
        goto switchD_00117a28_default;
      }
      goto LAB_00117b08;
    }
    if ((*(long *)(lVar11 + 0x50) == 0) && (iVar6 = strncmp(pcVar18,"TARGET=",7), iVar6 == 0)) {
      lVar20 = FUN_0012b4d4(pcVar18 + 7,&local_30);
      *(long *)(lVar11 + 0x50) = lVar20;
    }
    else if ((*(long *)(lVar11 + 0x48) == 0) && (iVar6 = strncmp(pcVar18,"ROOT=",5), iVar6 == 0)) {
      lVar20 = FUN_0012b4d4(pcVar18 + 5,&local_30);
      *(long *)(lVar11 + 0x48) = lVar20;
    }
    else if ((*(long *)(lVar11 + 0x28) == 0) && (iVar6 = strncmp(pcVar18,"BINDSRC=",8), iVar6 == 0))
    {
      lVar20 = FUN_0012b4d4(pcVar18 + 8,&local_30);
      *(long *)(lVar11 + 0x28) = lVar20;
    }
    else if ((*(long *)(lVar11 + 0x80) == 0) && (iVar6 = strncmp(pcVar18,"OPTS=",5), iVar6 == 0)) {
      lVar20 = FUN_0012b4d4(pcVar18 + 5,&local_30);
      *(long *)(lVar11 + 0x80) = lVar20;
    }
    else {
      if ((*(long *)(lVar11 + 0x88) != 0) || (iVar6 = strncmp(pcVar18,"ATTRS=",6), iVar6 != 0)) {
        for (; ((long)*pcVar18 & 0xffffffdfU) != 0; pcVar18 = pcVar18 + 1) {
        }
        goto LAB_001182d4;
      }
      lVar20 = FUN_0012b4d4(pcVar18 + 6,&local_30);
      *(long *)(lVar11 + 0x88) = lVar20;
    }
    if (lVar20 == 0) goto LAB_00118320;
LAB_001182d4:
    pcVar10 = local_30;
    if (local_30 == (char *)0x0) {
      pcVar10 = pcVar18;
    }
    goto LAB_00118118;
  }
LAB_00118120:
  if ((*(code **)(param_1 + 0xc) == (code *)0x0) ||
     (iVar6 = (**(code **)(param_1 + 0xc))(lVar11,*(undefined8 *)(param_1 + 0xe)), iVar6 == 0)) {
    uVar7 = mnt_table_add_fs(param_1,lVar11);
    *(uint *)(lVar11 + 0xb4) = *(uint *)(lVar11 + 0xb4) | (uint)(iVar5 == 0) << 4;
    if (uVar7 == 0) {
      if (*param_1 != 2) goto LAB_00118250;
      pcVar10 = (char *)mnt_fs_get_srcpath(lVar11);
      if (iVar19 == -1) {
        pcVar18 = (char *)mnt_resolve_path(param_3,0);
        local_30 = (char *)0x0;
        if ((pcVar18 == (char *)0x0) || (pcVar16 = strrchr(pcVar18,0x2f), pcVar16 == (char *)0x0)) {
LAB_00118194:
          iVar19 = 0;
        }
        else {
          *pcVar16 = '\0';
          pcVar16 = strrchr(pcVar18,0x2f);
          if (pcVar16 == (char *)0x0) goto LAB_00118194;
          piVar14 = __errno_location();
          *piVar14 = 0;
          uVar17 = strtol(pcVar16 + 1,&local_30,10);
          pFVar2 = _stderr;
          if (((*piVar14 != 0) || (pcVar16 + 1 == local_30)) ||
             ((local_30 != (char *)0x0 && (*local_30 != '\0')))) goto LAB_00118194;
          iVar19 = (int)uVar17;
          if ((DAT_00154eac >> 5 & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
            FUN_001171d0("TID for %s is %d",param_3,uVar17 & 0xffffffff);
          }
        }
        free(pcVar18);
      }
      *(int *)(lVar11 + 0xb8) = iVar19;
      if ((pcVar10 == (char *)0x0) || (iVar6 = strcmp(pcVar10,"/dev/root"), iVar6 != 0))
      goto LAB_00118250;
      local_30 = (char *)0x0;
      uVar9 = FUN_0011d104(*(undefined8 *)(lVar11 + 0x20),*(undefined8 *)(param_1 + 8));
      pFVar2 = _stderr;
      if (-1 < (int)uVar9) {
        if (uVar9 == 0) {
          if (local_30 == (char *)0x0) {
LAB_00118250:
            lVar20 = 0;
            mnt_unref_fs(lVar11);
            goto LAB_001177bc;
          }
          if ((DAT_00154eac >> 5 & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
            FUN_0011726c(param_1,"canonical root FS: %s",local_30);
          }
          uVar9 = FUN_0010e8f4(lVar11,local_30);
          if (uVar9 == 0) goto LAB_00118250;
        }
        else if (uVar9 == 1) goto LAB_00118250;
      }
      uVar7 = uVar9;
      mnt_table_remove_fs(param_1,lVar11);
    }
LAB_00117b28:
    if ((int)uVar7 < 1) {
LAB_001186ac:
      mnt_unref_fs(lVar11);
      iVar5 = feof(param_2);
      if (iVar5 == 0) {
LAB_00118750:
        pFVar2 = _stderr;
        if ((DAT_00154eac >> 5 & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
          FUN_0011726c(param_1,"%s: parse error (rc=%d)",param_3,uVar7);
        }
        free(local_18);
      }
      else {
LAB_001186c0:
        pFVar2 = _stderr;
        if ((DAT_00154eac >> 5 & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","TAB");
          uVar4 = mnt_table_get_nents(param_1);
          FUN_0011726c(param_1,"%s: stop parsing (%d entries)",param_3,uVar4);
        }
        uVar7 = 0;
        free(local_18);
      }
      return uVar7;
    }
    goto LAB_00118670;
  }
LAB_0011866c:
  uVar7 = 1;
LAB_00118670:
  mnt_reset_fs(lVar11);
  lVar20 = lVar11;
  if (*(int *)(lVar11 + 0x10) != 1) goto code_r0x00118684;
  goto LAB_001177bc;
code_r0x00118684:
  pcVar10 = "fs->refcount == 1";
  pcVar18 = "mnt_table_parse_stream";
  uVar7 = 0x2bd;
  goto LAB_0011769c;
}

