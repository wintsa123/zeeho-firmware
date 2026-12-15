// 功能：功能未能确认；可见对 strlen、mbrlen 的调用。
// rea decompile_all
// name: FUN_0043fa78
// address: 0x43fa78
// body: available
// range: 0x43fa78-0x440047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0043fa78(long param_1,int *param_2,byte *param_3,byte *param_4,byte *param_5,uint param_6
                   )

{
  ulong uVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  size_t sVar6;
  ulong uVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  mbstate_t local_60;
  mbstate_t local_58;
  mbstate_t local_50;
  mbstate_t local_48;
  int local_20;
  int local_1c;
  int local_c;
  mbstate_t local_8;
  
  iVar10 = *param_2;
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  sVar6 = strlen((char *)(param_1 + iVar10));
  uVar1 = (long)iVar10 + sVar6;
  if (*param_3 == 0) {
    local_1c = 0;
  }
  else if (param_3[1] == 0) {
    local_1c = 1;
  }
  else if (param_3[2] == 0) {
    local_1c = 2;
  }
  else {
    sVar6 = strlen((char *)param_3);
    local_1c = (int)sVar6;
  }
  if (*param_4 == 0) {
    local_20 = 0;
  }
  else if (param_4[1] == 0) {
    local_20 = 1;
  }
  else if (param_4[2] == 0) {
    local_20 = 2;
  }
  else {
    sVar6 = strlen((char *)param_4);
    local_20 = (int)sVar6;
  }
  if (*param_5 == 0) {
    iVar11 = 0;
  }
  else if (param_5[1] == 0) {
    iVar11 = 1;
  }
  else if (param_5[2] == 0) {
    iVar11 = 2;
  }
  else {
    sVar6 = strlen((char *)param_5);
    iVar11 = (int)sVar6;
  }
  bVar4 = false;
  bVar3 = false;
LAB_0043fb50:
  do {
    uVar7 = (ulong)iVar10;
    pcVar8 = (char *)(param_1 + uVar7);
    bVar2 = *(byte *)(param_1 + uVar7);
    uVar9 = (uint)bVar2;
    if (uVar1 < uVar7) {
      iVar10 = (int)uVar1;
      uVar9 = (uint)*(byte *)(param_1 + iVar10);
LAB_0043fb70:
      bVar3 = true;
      goto LAB_0043fe40;
    }
    if (bVar2 == 0) goto LAB_0043fb70;
    if (!bVar4) {
      if (bVar3) {
        if (locale_mb_cur_max < 2) {
LAB_0043fc44:
          iVar10 = iVar10 + 1;
        }
        else {
          iVar5 = FUN_0043db6c(uVar9);
          if (iVar5 == 0) {
            local_50 = local_8;
            uVar7 = mbrlen(pcVar8,uVar1 - uVar7,&local_8);
          }
          else {
            uVar7 = 1;
          }
          if (0xfffffffffffffffd < uVar7) {
            local_8 = local_50;
            goto LAB_0043fc44;
          }
          iVar5 = iVar10 + (int)uVar7;
          if (uVar7 == 0) {
            iVar5 = iVar10 + 1;
          }
          iVar10 = iVar5;
        }
LAB_0043fc60:
        bVar3 = false;
      }
      else if ((((param_6 & 8) == 0) || (bVar2 != 0x23)) ||
              ((iVar10 != 0 &&
               (((byte)pcVar8[-1] != 10 &&
                (((uint)(&sh_syntaxtab)[(int)(uint)(byte)pcVar8[-1]] >> 0xd & 1) == 0)))))) {
        if (bVar2 == 0x5c || bVar2 == 1) {
          iVar10 = iVar10 + 1;
          bVar4 = false;
          bVar3 = true;
        }
        else {
          if ((((param_6 & 8) == 0) || (bVar2 != 0x24)) || (pcVar8[1] != '(')) {
            if ((local_1c == 0) ||
               ((*param_3 == bVar2 &&
                (iVar5 = strncmp(pcVar8,(char *)param_3,(long)local_1c), iVar5 == 0)))) {
              local_c = iVar10 + local_1c;
              FUN_0043fa78(param_1,&local_c,param_3,param_4,param_5,param_6 | 1);
              goto LAB_0043fd54;
            }
            uVar9 = (uint)bVar2;
            if (((local_20 != 0) && (*param_4 == uVar9)) &&
               (iVar5 = strncmp(pcVar8,(char *)param_4,(long)local_20), iVar5 == 0)) {
              local_c = iVar10 + local_20;
              FUN_0043fa78(param_1,&local_c,param_4,param_4,param_5,param_6 | 1);
              iVar10 = local_c + 1;
              bVar4 = false;
              goto LAB_0043fc60;
            }
            if (iVar11 != 0) goto LAB_0043fe80;
            do {
              iVar10 = iVar10 + iVar11 + -1;
LAB_0043fe40:
              if (uVar9 != 0) {
                bVar3 = false;
              }
              if (!bVar3) {
                iVar11 = (iVar10 - *param_2) - iVar11;
                local_c = iVar11 + 1;
                if ((param_6 & 1) == 0) {
                  pcVar8 = (char *)xmalloc((long)(iVar11 + 2));
                  pcVar8 = strncpy(pcVar8,(char *)(param_1 + *param_2),(long)local_c);
                  pcVar8[local_c] = '\0';
                }
                else {
                  pcVar8 = (char *)0x0;
                }
                *param_2 = iVar10;
                return pcVar8;
              }
              if (no_longjmp_on_fatal_error != 0) {
                *param_2 = iVar10;
                return (char *)0x0;
              }
              last_command_exit_value = 1;
              report_error("bad substitution: no closing `%s\' in %s",param_5,param_1);
              FUN_0043dc88(2);
LAB_0043fe80:
            } while ((*param_5 == uVar9) &&
                    (iVar5 = strncmp(pcVar8,(char *)param_5,(long)iVar11), iVar5 == 0));
            if (uVar9 == 0x60) {
              local_c = iVar10 + 1;
              FUN_0043f26c(param_1,&local_c,"`",param_6 | 1);
              goto LAB_0043fd54;
            }
            if (uVar9 == 0x27 || uVar9 == 0x22) {
              local_c = iVar10 + 1;
              if (uVar9 == 0x27) {
                iVar5 = FUN_0043eb7c();
              }
              else {
                iVar5 = FUN_0043f864(param_1,uVar1,local_c,0);
              }
            }
            else {
              if (1 < locale_mb_cur_max) {
                iVar5 = FUN_0043db6c(uVar9);
                if (iVar5 == 0) {
                  local_60 = local_8;
                  uVar7 = mbrlen(pcVar8,uVar1 - uVar7,&local_8);
                }
                else {
                  uVar7 = 1;
                }
                if (uVar7 < 0xfffffffffffffffe) {
                  iVar5 = iVar10 + (int)uVar7;
                  if (uVar7 == 0) {
                    iVar5 = iVar10 + 1;
                  }
                  goto LAB_0043fd5c;
                }
                local_8 = local_60;
              }
              iVar5 = iVar10 + 1;
            }
          }
          else {
            local_c = iVar10 + 2;
            extract_command_subst(param_1,&local_c,param_6 | 1);
LAB_0043fd54:
            iVar5 = local_c + 1;
          }
LAB_0043fd5c:
          bVar4 = false;
          iVar10 = iVar5;
        }
      }
      else {
        if (locale_mb_cur_max < 2) {
LAB_0043fcdc:
          iVar10 = iVar10 + 1;
        }
        else {
          iVar5 = FUN_0043db6c(0x23);
          if (iVar5 == 0) {
            local_58 = local_8;
            uVar7 = mbrlen(pcVar8,uVar1 - uVar7,&local_8);
          }
          else {
            uVar7 = 1;
          }
          if (0xfffffffffffffffd < uVar7) {
            local_8 = local_58;
            goto LAB_0043fcdc;
          }
          iVar5 = iVar10 + (int)uVar7;
          if (uVar7 == 0) {
            iVar5 = iVar10 + 1;
          }
          iVar10 = iVar5;
        }
        bVar4 = true;
      }
      goto LAB_0043fb50;
    }
    bVar4 = bVar2 != 10;
    if (1 < locale_mb_cur_max) {
      iVar5 = FUN_0043db6c(uVar9);
      if (iVar5 == 0) {
        local_48 = local_8;
        uVar7 = mbrlen(pcVar8,uVar1 - uVar7,&local_8);
      }
      else {
        uVar7 = 1;
      }
      if (uVar7 < 0xfffffffffffffffe) {
        iVar5 = iVar10 + (int)uVar7;
        if (uVar7 == 0) {
          iVar5 = iVar10 + 1;
        }
        iVar10 = iVar5;
        goto LAB_0043fb50;
      }
      local_8 = local_48;
    }
    iVar10 = iVar10 + 1;
  } while( true );
}

