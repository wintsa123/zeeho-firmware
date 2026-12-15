// 功能：功能未能确认；可见对 strrchr、strlen 的调用。
// rea decompile_all
// name: rl_display_match_list
// address: 0x120b90
// body: available
// range: 0x120b90-0x12109f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x121050 to 0x116350 rl_crlf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rl_display_match_list(undefined8 *param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  size_t sVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  
  if (_rl_completion_prefix_display_length < 1) {
    if (0 < _rl_colored_completion_prefix) {
      pcVar9 = (char *)FUN_0011f74c(*param_1);
      if ((rl_filename_completion_desired == 0) ||
         (pcVar10 = strrchr(pcVar9,0x2f), pcVar10 == (char *)0x0)) {
        iVar4 = FUN_0011ea90(pcVar9);
        uVar16 = 0;
        if (pcVar9 != (char *)0x0) {
          if (*pcVar9 != '\0') {
            if (pcVar9[1] != '\0') {
              if (pcVar9[2] == '\0') goto LAB_00120e3c;
              goto LAB_00120e08;
            }
            goto LAB_00120e34;
          }
          goto LAB_00120dc8;
        }
      }
      else {
        iVar4 = FUN_0011ea90();
        pcVar9 = pcVar10 + 1;
        if ((pcVar9 == (char *)0x0) || (pcVar10[1] == '\0')) {
LAB_00120dc8:
          uVar16 = 0;
        }
        else if (pcVar10[2] == '\0') {
LAB_00120e34:
          uVar16 = 1;
        }
        else if (pcVar10[3] == '\0') {
LAB_00120e3c:
          uVar16 = 2;
        }
        else {
LAB_00120e08:
          sVar11 = strlen(pcVar9);
          uVar16 = sVar11 & 0xffffffff;
        }
      }
      bVar1 = false;
      bVar2 = false;
      bVar3 = false;
      if (iVar4 <= param_3) {
        iVar4 = (int)uVar16;
        bVar3 = SBORROW4(iVar4,param_3);
        bVar1 = iVar4 - param_3 < 0;
        bVar2 = iVar4 == param_3;
      }
      if (bVar2 || bVar1 != bVar3) goto LAB_00120c30;
    }
  }
  else {
    pcVar9 = (char *)FUN_0011f74c(*param_1);
    if ((rl_filename_completion_desired == 0) ||
       (pcVar10 = strrchr(pcVar9,0x2f), pcVar10 == (char *)0x0)) {
      iVar4 = FUN_0011ea90(pcVar9);
    }
    else {
      iVar4 = FUN_0011ea90();
      pcVar9 = pcVar10;
    }
    sVar11 = strlen(pcVar9);
    uVar5 = (uint)sVar11;
    uVar8 = uVar5;
    if (param_3 < iVar4 || param_3 < (int)uVar5) {
      uVar8 = 0;
    }
    uVar16 = (ulong)uVar8;
    if (param_3 < iVar4 || param_3 < (int)uVar5) {
      iVar4 = 0;
    }
    if ((_rl_completion_prefix_display_length < iVar4) && (3 < iVar4)) {
      param_3 = param_3 - (iVar4 + -3);
      goto LAB_00120c30;
    }
  }
  uVar16 = 0;
LAB_00120c30:
  iVar4 = _rl_completion_columns;
  if ((_rl_completion_columns < 0) || (_rl_screenwidth < _rl_completion_columns)) {
    pcVar9 = getenv("COLUMNS");
    if ((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) {
      iVar4 = atoi(pcVar9);
    }
    if (iVar4 < 0) {
      iVar4 = _rl_screenwidth;
    }
    else if (_rl_screenwidth < iVar4) {
      iVar4 = _rl_screenwidth;
    }
  }
  param_3 = param_3 + 2;
  iVar17 = 0;
  if (param_3 != 0) {
    iVar17 = iVar4 / param_3;
  }
  if (iVar17 != 1) {
    iVar17 = iVar17 - (uint)(param_3 * iVar17 == iVar4);
  }
  if ((iVar4 < _rl_screenwidth) && (iVar17 < 0)) {
    iVar17 = 1;
  }
  else if (iVar17 == 0) {
    iVar17 = 1;
  }
  if ((rl_ignore_completion_duplicates == 0) && (rl_sort_completion_matches != 0)) {
    qsort(param_1 + 1,(long)param_2,8,_rl_qsort_string_compare);
  }
  rl_crlf();
  uVar12 = (ulong)_rl_print_completions_horizontally;
  if (_rl_print_completions_horizontally == 0) {
    iVar4 = 0;
    lVar18 = 1;
    iVar7 = 0;
    if (iVar17 != 0) {
      iVar7 = (iVar17 + -1 + param_2) / iVar17;
    }
    for (; (int)lVar18 <= iVar7; lVar18 = lVar18 + 1) {
      iVar19 = 0;
      for (lVar20 = lVar18;
          ((iVar19 < iVar17 && ((int)lVar20 <= param_2)) && (lVar14 = param_1[lVar20], lVar14 != 0))
          ; lVar20 = lVar20 + iVar7) {
        uVar13 = FUN_0011f74c(lVar14);
        iVar19 = iVar19 + 1;
        iVar6 = FUN_001204e8(uVar13,lVar14,uVar16);
        if (iVar19 < iVar17) {
          if (iVar6 < param_3) {
            for (iVar15 = 0; iVar15 < param_3 - iVar6; iVar15 = iVar15 + 1) {
              _IO_putc(0x20,rl_outstream);
            }
          }
          else {
            _IO_putc(0x20,rl_outstream);
          }
        }
      }
      rl_crlf();
      if ((_rl_caught_signal != 0) && (_rl_caught_signal != 0x1c)) {
        return;
      }
      iVar4 = iVar4 + 1;
      if (((_rl_page_completions != 0) && (_rl_screenheight + -1 <= iVar4)) &&
         (((int)lVar18 < iVar7 && (iVar4 = FUN_00120198(iVar4), iVar4 < 0)))) {
        return;
      }
    }
  }
  else {
    lVar18 = 1;
    iVar4 = 0;
    while( true ) {
      lVar20 = param_1[lVar18];
      if (lVar20 == 0) {
        rl_crlf(uVar12);
        return;
      }
      uVar13 = FUN_0011f74c(lVar20);
      uVar12 = FUN_001204e8(uVar13,lVar20,uVar16);
      if ((_rl_caught_signal != 0) && (_rl_caught_signal != 0x1c)) break;
      if (param_1[lVar18 + 1] != 0) {
        if (iVar17 == 1) {
LAB_00120fb4:
          rl_crlf();
          iVar4 = iVar4 + 1;
          uVar12 = (ulong)_rl_page_completions;
          if ((_rl_page_completions != 0) &&
             (uVar12 = (ulong)(_rl_screenheight - 1U), (int)(_rl_screenheight - 1U) <= iVar4)) {
            uVar12 = FUN_00120198(iVar4);
            iVar4 = (int)uVar12;
            if (iVar4 < 0) {
              return;
            }
          }
        }
        else {
          if (1 < iVar17) {
            iVar7 = 0;
            if (iVar17 != 0) {
              iVar7 = (int)lVar18 / iVar17;
            }
            if ((int)lVar18 == iVar7 * iVar17) goto LAB_00120fb4;
          }
          iVar7 = (int)uVar12;
          if (iVar7 < param_3) {
            for (iVar19 = 0; iVar19 < param_3 - iVar7; iVar19 = iVar19 + 1) {
              uVar8 = _IO_putc(0x20,rl_outstream);
              uVar12 = (ulong)uVar8;
            }
          }
          else {
            uVar8 = _IO_putc(0x20,rl_outstream);
            uVar12 = (ulong)uVar8;
          }
        }
      }
      lVar18 = lVar18 + 1;
    }
  }
  return;
}

