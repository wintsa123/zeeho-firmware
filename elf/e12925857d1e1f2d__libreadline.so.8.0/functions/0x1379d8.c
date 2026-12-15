// 功能：读取 history_range。
// rea decompile_all
// name: read_history_range
// address: 0x1379d8
// body: available
// range: 0x1379d8-0x137d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int read_history_range(undefined8 param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *__file;
  int *piVar6;
  ssize_t sVar7;
  ushort **ppuVar8;
  char *pcVar9;
  uint uVar10;
  char *__buf;
  char *pcVar11;
  char *pcVar12;
  undefined1 auStack_80 [16];
  uint local_70;
  size_t local_50;
  
  history_lines_read_from_file = 0;
  __file = (char *)FUN_0013765c();
  if (__file == (char *)0x0) {
    __buf = (char *)0x0;
    iVar4 = -1;
  }
  else {
    iVar4 = open64(__file,0,0x1b6);
    if ((-1 < iVar4) && (iVar5 = FUN_00139ad0(iVar4,auStack_80), iVar5 != -1)) {
      if ((local_70 & 0xf000) == 0x8000) {
        if (local_50 != 0xffffffffffffffff) {
          if (local_50 == 0) {
            iVar5 = 0;
            goto LAB_00137a80;
          }
          __buf = malloc(local_50 + 1);
          if (__buf == (char *)0x0) {
            piVar6 = __errno_location();
            *piVar6 = 0x1b;
          }
          else {
            sVar7 = read(iVar4,__buf,local_50);
            iVar5 = (int)sVar7;
            if (-1 < iVar5) {
              close(iVar4);
              if (param_3 < 0) {
                param_3 = iVar5;
              }
              __buf[iVar5] = '\0';
              cVar1 = *__buf;
              if (((history_comment_char == '\0') && (cVar1 == '#')) &&
                 (ppuVar8 = __ctype_b_loc(), ((*ppuVar8)[(byte)__buf[1]] >> 0xb & 1) != 0)) {
                history_comment_char = '#';
                bVar2 = true;
              }
              else {
                bVar2 = false;
              }
              cVar3 = history_comment_char;
              if ((cVar1 == history_comment_char) &&
                 (ppuVar8 = __ctype_b_loc(), ((*ppuVar8)[(byte)__buf[1]] >> 0xb & 1) != 0)) {
                uVar10 = (uint)(history_write_timestamps != 0);
              }
              else {
                uVar10 = 0;
              }
              iVar4 = 0;
              history_multiline_entries = history_multiline_entries + uVar10;
              pcVar9 = __buf;
              pcVar12 = __buf;
              while (pcVar11 = pcVar12, pcVar11 < __buf + iVar5 && iVar4 < param_2) {
                pcVar12 = pcVar11 + 1;
                if (*pcVar11 == '\n') {
                  if ((*pcVar12 != cVar3) ||
                     (ppuVar8 = __ctype_b_loc(), ((*ppuVar8)[(byte)pcVar11[2]] >> 0xb & 1) == 0)) {
                    iVar4 = iVar4 + 1;
                  }
                  pcVar9 = pcVar12;
                }
              }
              pcVar11 = (char *)0x0;
              for (pcVar12 = pcVar9; pcVar12 < __buf + iVar5; pcVar12 = pcVar12 + 1) {
                if (*pcVar12 == '\n') {
                  if ((pcVar9 < pcVar12) && (pcVar12[-1] == '\r')) {
                    pcVar12[-1] = '\0';
                  }
                  else {
                    *pcVar12 = '\0';
                  }
                  if (*pcVar9 != '\0') {
                    if ((history_comment_char == *pcVar9) &&
                       (ppuVar8 = __ctype_b_loc(), ((*ppuVar8)[(byte)pcVar9[1]] >> 0xb & 1) != 0)) {
                      iVar4 = iVar4 + -1;
                      pcVar11 = pcVar9;
                    }
                    else if ((pcVar11 == (char *)0x0) &&
                            ((0 < history_length && (history_multiline_entries != 0)))) {
                      _hs_append_history_line(history_length + -1);
                    }
                    else {
                      add_history(pcVar9);
                      if (pcVar11 != (char *)0x0) {
                        add_history_time(pcVar11);
                        pcVar11 = (char *)0x0;
                      }
                    }
                  }
                  iVar4 = iVar4 + 1;
                  if (param_3 <= iVar4) break;
                  pcVar9 = pcVar12 + 1;
                }
              }
              if (bVar2) {
                history_comment_char = '\0';
              }
              history_lines_read_from_file = iVar4;
              free(__file);
              free(__buf);
              return 0;
            }
          }
          goto LAB_00137ac0;
        }
        piVar6 = __errno_location();
        iVar5 = 0x1b;
      }
      else {
        piVar6 = __errno_location();
        iVar5 = 0x16;
      }
      *piVar6 = iVar5;
    }
    __buf = (char *)0x0;
  }
LAB_00137ac0:
  piVar6 = __errno_location();
  iVar5 = *piVar6;
  if (iVar5 == 0) {
    iVar5 = 5;
  }
  if (-1 < iVar4) {
    close(iVar4);
  }
  if (__file != (char *)0x0) {
    free(__file);
  }
  if (__buf == (char *)0x0) {
    return iVar5;
  }
  __file = __buf;
LAB_00137a80:
  free(__file);
  return iVar5;
}

