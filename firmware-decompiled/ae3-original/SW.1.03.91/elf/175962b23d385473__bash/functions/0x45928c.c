// 功能：功能未能确认；可见对 char_is_quoted、mbrlen 的调用。
// rea decompile_all
// name: FUN_0045928c
// address: 0x45928c
// body: available
// range: 0x45928c-0x459697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045928c(int param_1)

{
  byte bVar1;
  mbstate_t mVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  undefined *puVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  int iVar11;
  mbstate_t unaff_x28;
  mbstate_t local_30;
  mbstate_t local_28;
  mbstate_t local_20;
  mbstate_t local_18;
  mbstate_t local_8;
  
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  if (param_1 < 0) {
    uVar4 = FUN_00459698(-param_1);
  }
  else {
    lVar10 = (long)rl_end;
    iVar11 = rl_point;
    do {
      while( true ) {
        param_1 = param_1 + -1;
        if ((param_1 == -1) || (rl_end == iVar11)) {
          rl_point = iVar11;
          goto LAB_0045951c;
        }
        iVar3 = char_is_quoted(rl_line_buffer,iVar11);
        if ((iVar3 == 0) || ((iVar11 < 1 || (*(char *)(rl_line_buffer + iVar11 + -1) == '\\'))))
        break;
        do {
          if (locale_mb_cur_max < 2) {
LAB_00459398:
            iVar11 = iVar11 + 1;
          }
          else {
            lVar8 = (long)iVar11;
            pcVar9 = (char *)(rl_line_buffer + lVar8);
            iVar3 = FUN_0045745c(*(undefined1 *)(rl_line_buffer + lVar8));
            if (iVar3 == 0) {
              local_18 = local_8;
              uVar5 = mbrlen(pcVar9,lVar10 - lVar8,&local_8);
            }
            else {
              uVar5 = 1;
            }
            if (0xfffffffffffffffd < uVar5) {
              local_8 = local_18;
              goto LAB_00459398;
            }
            iVar3 = iVar11 + (int)uVar5;
            if (uVar5 == 0) {
              iVar3 = iVar11 + 1;
            }
            iVar11 = iVar3;
          }
        } while ((iVar11 < rl_end) && (iVar3 = char_is_quoted(rl_line_buffer,iVar11), iVar3 != 0));
      }
      while( true ) {
        lVar8 = (long)iVar11;
        pcVar9 = (char *)(rl_line_buffer + lVar8);
        bVar1 = *(byte *)(rl_line_buffer + lVar8);
        if (rl_end <= iVar11) break;
        if (bVar1 == 0) goto LAB_00459514;
        uVar6 = (uint)bVar1;
        if (((&sh_syntaxtab)[(int)uVar6] & 0x2001) == 0) goto LAB_00459584;
        if (uVar6 == 0x27) {
          puVar7 = &DAT_00482fc7;
LAB_004594f0:
          iVar3 = skip_to_delim(rl_line_buffer,iVar11 + 1,puVar7);
LAB_004594d4:
          if (iVar3 < rl_end) {
            iVar3 = iVar3 + 1;
          }
          iVar11 = iVar3;
        }
        else {
          if (uVar6 == 0x5c) {
            if (1 < locale_mb_cur_max) {
              iVar3 = FUN_0045745c(0x5c);
              if (iVar3 == 0) {
                local_28 = local_8;
                uVar5 = mbrlen(pcVar9,lVar10 - lVar8,&local_8);
              }
              else {
                uVar5 = 1;
              }
              if (uVar5 < 0xfffffffffffffffe) {
                iVar3 = iVar11 + (int)uVar5;
                if (uVar5 == 0) {
                  iVar3 = iVar11 + 1;
                }
                goto LAB_004594d4;
              }
              local_8 = local_28;
            }
            iVar3 = iVar11 + 1;
            goto LAB_004594d4;
          }
          if (bVar1 == 0x22) {
            puVar7 = &DAT_0048325e;
            goto LAB_004594f0;
          }
          if (locale_mb_cur_max < 2) {
LAB_0045941c:
            iVar11 = iVar11 + 1;
          }
          else {
            iVar3 = FUN_0045745c(bVar1);
            if (iVar3 == 0) {
              local_20 = local_8;
              uVar5 = mbrlen(pcVar9,lVar10 - lVar8,&local_8);
            }
            else {
              uVar5 = 1;
            }
            if (0xfffffffffffffffd < uVar5) {
              local_8 = local_20;
              goto LAB_0045941c;
            }
            iVar3 = iVar11 + (int)uVar5;
            if (uVar5 == 0) {
              iVar3 = iVar11 + 1;
            }
            iVar11 = iVar3;
          }
        }
      }
      if ((bVar1 == 0) || (rl_end == iVar11)) {
LAB_00459514:
        rl_point = rl_end;
        rl_ding();
        goto LAB_0045951c;
      }
LAB_00459584:
      if (iVar11 < rl_end) {
        lVar8 = (long)iVar11;
        pcVar9 = (char *)(rl_line_buffer + lVar8);
        bVar1 = *(byte *)(rl_line_buffer + lVar8);
        if ((bVar1 == 0) || (((&sh_syntaxtab)[(int)(uint)bVar1] & 0x2001) != 0)) goto LAB_00459660;
        if (bVar1 == 0x27) {
          puVar7 = &DAT_00482fc7;
LAB_0045964c:
          iVar3 = skip_to_delim(rl_line_buffer,iVar11 + 1,puVar7);
LAB_00459630:
          if (iVar3 < rl_end) {
            iVar3 = iVar3 + 1;
          }
          iVar11 = iVar3;
        }
        else {
          if (bVar1 == 0x5c) {
            if (1 < locale_mb_cur_max) {
              iVar3 = FUN_0045745c(0x5c);
              mVar2 = local_8;
              if (iVar3 == 0) {
                uVar5 = mbrlen(pcVar9,lVar10 - lVar8,&local_8);
                unaff_x28 = mVar2;
              }
              else {
                uVar5 = 1;
              }
              if (uVar5 < 0xfffffffffffffffe) {
                iVar3 = iVar11 + (int)uVar5;
                if (uVar5 == 0) {
                  iVar3 = iVar11 + 1;
                }
                goto LAB_00459630;
              }
              local_8 = unaff_x28;
            }
            iVar3 = iVar11 + 1;
            goto LAB_00459630;
          }
          if (bVar1 == 0x22) {
            puVar7 = &DAT_0048325e;
            goto LAB_0045964c;
          }
          if (locale_mb_cur_max < 2) {
LAB_00459568:
            iVar11 = iVar11 + 1;
          }
          else {
            iVar3 = FUN_0045745c(bVar1);
            if (iVar3 == 0) {
              local_30 = local_8;
              uVar5 = mbrlen(pcVar9,lVar10 - lVar8,&local_8);
            }
            else {
              uVar5 = 1;
            }
            if (0xfffffffffffffffd < uVar5) {
              local_8 = local_30;
              goto LAB_00459568;
            }
            iVar3 = iVar11 + (int)uVar5;
            if (uVar5 == 0) {
              iVar3 = iVar11 + 1;
            }
            iVar11 = iVar3;
          }
        }
        goto LAB_00459584;
      }
      if (rl_end == iVar11) break;
LAB_00459660:
    } while (*(char *)(rl_line_buffer + iVar11) != '\0');
    rl_point = rl_end;
LAB_0045951c:
    uVar4 = 0;
  }
  return uVar4;
}

