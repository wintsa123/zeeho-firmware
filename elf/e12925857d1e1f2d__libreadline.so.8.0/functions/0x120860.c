// 功能：功能未能确认；可见对 strchr、__ctype_get_mb_cur_max 的调用。
// rea decompile_all
// name: _rl_find_completion_word
// address: 0x120860
// body: available
// range: 0x120860-0x120b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: r0x001533f8 : 0x001209cc */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

byte _rl_find_completion_word(uint *param_1,uint *param_2)

{
  byte bVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  uint __c;
  
  iVar4 = rl_point;
  if ((rl_completion_word_break_hook == (code *)0x0) ||
     (pcVar8 = (char *)(*rl_completion_word_break_hook)(), pcVar8 == (char *)0x0)) {
    pcVar8 = rl_completer_word_break_characters;
  }
  bVar10 = 0;
  if (rl_completer_quote_characters == (char *)0x0) {
    uVar9 = 0;
  }
  else {
    bVar2 = false;
    uVar9 = 0;
    iVar5 = 0;
    while (iVar5 < iVar4) {
      if (bVar2) {
        bVar2 = false;
      }
      else {
        bVar1 = *(byte *)(rl_line_buffer + iVar5);
        if (bVar10 == 0x27) {
LAB_001209a4:
          if (bVar10 == bVar1) {
            rl_point = iVar4;
            bVar10 = 0;
          }
        }
        else if (bVar1 == 0x5c) {
          uVar9 = uVar9 | 4;
          bVar2 = true;
        }
        else {
          if (bVar10 != 0) goto LAB_001209a4;
          pcVar7 = strchr(rl_completer_quote_characters,(uint)bVar1);
          if (pcVar7 != (char *)0x0) {
            rl_point = iVar5 + 1;
            if (bVar1 == 0x27) {
              uVar9 = uVar9 | 1;
            }
            else if (bVar1 == 0x22) {
              uVar9 = uVar9 | 2;
            }
            else {
              uVar9 = uVar9 | 8;
            }
            bVar10 = bVar1;
          }
        }
      }
      sVar6 = __ctype_get_mb_cur_max();
      if ((sVar6 < 2) || (rl_byte_oriented != 0)) {
        iVar5 = iVar5 + 1;
      }
      else {
        iVar5 = _rl_find_next_mbchar(rl_line_buffer,iVar5,1,0);
      }
    }
  }
  if ((rl_point == iVar4) && (bVar10 == 0)) {
    do {
      sVar6 = __ctype_get_mb_cur_max();
      if ((sVar6 < 2) || (rl_byte_oriented != 0)) {
        iVar5 = rl_point + -1;
      }
      else {
        iVar5 = _rl_find_prev_mbchar(rl_line_buffer,rl_point,0);
      }
      lVar3 = rl_line_buffer;
      rl_point = iVar5;
    } while ((iVar5 != 0) &&
            ((pcVar7 = strchr(pcVar8,(uint)*(byte *)(rl_line_buffer + iVar5)), pcVar7 == (char *)0x0
             || (((rl_char_is_quoted_p != (code *)0x0 && (uVar9 != 0)) &&
                 (iVar5 = (*rl_char_is_quoted_p)(lVar3,iVar5), iVar5 != 0))))));
  }
  bVar1 = *(byte *)(rl_line_buffer + rl_point);
  if ((bVar1 == 0) ||
     ((((rl_char_is_quoted_p != (code *)0x0 && (uVar9 != 0)) &&
       (iVar5 = (*rl_char_is_quoted_p)(), iVar5 != 0)) ||
      (pcVar8 = strchr(pcVar8,(uint)bVar1), pcVar8 == (char *)0x0)))) {
    uVar11 = 0;
  }
  else {
    __c = (uint)bVar1;
    if ((rl_basic_quote_characters == (undefined *)0x0) ||
       (pcVar8 = strchr(rl_basic_quote_characters,__c), pcVar8 == (char *)0x0)) {
      uVar11 = 0;
    }
    else {
      uVar11 = __c;
      if (iVar4 - rl_point < 2) {
        uVar11 = 0;
      }
    }
    if ((rl_special_prefixes == (char *)0x0) ||
       (pcVar8 = strchr(rl_special_prefixes,__c), pcVar8 == (char *)0x0)) {
      rl_point = rl_point + 1;
    }
  }
  if (param_1 != (uint *)0x0) {
    *param_1 = uVar9;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar11;
  }
  return bVar10;
}

