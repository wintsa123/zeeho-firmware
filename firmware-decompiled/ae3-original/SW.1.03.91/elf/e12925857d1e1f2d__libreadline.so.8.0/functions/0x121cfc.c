// 功能：功能未能确认；可见对 rl_ding、strcmp 的调用。
// rea decompile_all
// name: rl_menu_complete
// address: 0x121cfc
// body: available
// range: 0x121cfc-0x122167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rl_menu_complete(int param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  size_t sVar4;
  bool bVar5;
  char *pcVar6;
  code *pcVar7;
  undefined4 local_4;
  
  if (((rl_last_func == rl_menu_complete) || (rl_last_func == rl_backward_menu_complete)) &&
     (DAT_00153368 == 0)) {
LAB_00122078:
    if ((DAT_00153378 != (undefined8 *)0x0) && (DAT_00153380 != 0)) {
      DAT_00153384 = param_1 + DAT_00153384;
      if (DAT_00153384 < 0) {
        do {
          DAT_00153384 = DAT_00153384 + DAT_00153380;
        } while (DAT_00153384 < 0);
      }
      else {
        iVar1 = 0;
        if (DAT_00153380 != 0) {
          iVar1 = DAT_00153384 / DAT_00153380;
        }
        DAT_00153384 = DAT_00153384 - iVar1 * DAT_00153380;
      }
      if ((DAT_00153384 == 0) && (1 < DAT_00153380)) {
        rl_ding();
        FUN_0011ff98(*DAT_00153378,DAT_00153394,2,&DAT_00153390);
      }
      else {
        FUN_0011ff98(DAT_00153378[DAT_00153384],DAT_00153394,1,&DAT_00153390);
        pcVar6 = (char *)DAT_00153378[DAT_00153384];
        iVar1 = strcmp(DAT_00153370,pcVar6);
        FUN_0011eca4(pcVar6,DAT_0015338c,DAT_00153390,iVar1);
      }
      DAT_0015333c = 1;
      return 0;
    }
    rl_ding();
    if (DAT_00153378 != (undefined8 *)0x0) {
      free(DAT_00153378);
    }
LAB_00121f38:
    DAT_00153378 = (undefined8 *)0x0;
  }
  else {
    if (DAT_00153370 != (char *)0x0) {
      free(DAT_00153370);
    }
    if (DAT_00153378 != (undefined8 *)0x0) {
      _rl_free_match_list();
    }
    DAT_00153368 = 0;
    DAT_00153378 = (undefined8 *)0x0;
    DAT_00153380 = 0;
    DAT_00153384 = 0;
    rl_readline_state = rl_readline_state | 0x4000;
    FUN_0011e96c(0x25);
    pcVar7 = rl_menu_completion_entry_function;
    if ((rl_menu_completion_entry_function == (code *)0x0) &&
       (pcVar7 = rl_completion_entry_function, rl_completion_entry_function == (code *)0x0)) {
      pcVar7 = rl_filename_completion_function;
    }
    local_4 = 0;
    DAT_00153390 = 0;
    DAT_00153388 = rl_point;
    DAT_0015338c = 0;
    if (rl_point != 0) {
      DAT_00153390 = _rl_find_completion_word(&local_4,&DAT_0015338c);
    }
    DAT_00153394 = rl_point;
    rl_point = DAT_00153388;
    DAT_00153370 = (char *)rl_copy_text();
    DAT_00153378 = (undefined8 *)
                   FUN_001213c4(DAT_00153370,DAT_00153394,DAT_00153388,pcVar7,local_4,DAT_00153390);
    if (DAT_00153378 == (undefined8 *)0x0) {
      DAT_00153398 = 0;
    }
    else {
      iVar1 = strcmp(DAT_00153370,(char *)*DAT_00153378);
      DAT_00153398 = (uint)(iVar1 != 0);
      iVar1 = FUN_0011fcb0(&DAT_00153378,rl_filename_completion_desired);
      if (iVar1 != 0) {
        bVar5 = false;
        DAT_00153380 = 0;
        rl_readline_state = rl_readline_state & 0xffffffffffffbfff;
        for (lVar3 = 0; DAT_00153378[lVar3] != 0; lVar3 = lVar3 + 1) {
          bVar5 = true;
        }
        if (bVar5) {
          DAT_00153380 = (int)lVar3;
        }
        if ((int)lVar3 != 0) {
          if (*(char *)*DAT_00153378 != '\0') {
            FUN_0011ff98((char *)*DAT_00153378,DAT_00153394,(DAT_00153378[1] != 0) + '\x01',
                         &DAT_00153390);
            pcVar6 = (char *)*DAT_00153378;
            sVar4 = strlen(pcVar6);
            DAT_00153388 = DAT_00153394 + (int)sVar4;
            if (*DAT_00153370 == *pcVar6) {
              iVar1 = strcmp(DAT_00153370,pcVar6);
              uVar2 = (uint)(iVar1 == 0);
            }
            else {
              uVar2 = 0;
            }
            DAT_0015333c = uVar2 ^ 1;
          }
          if (DAT_00153380 < 2) {
            FUN_0011eca4(*DAT_00153378,DAT_0015338c,DAT_00153390,DAT_00153398);
            DAT_00153368 = 1;
            return 0;
          }
          if (((_rl_complete_show_all != 0) &&
              (FUN_001210a0(DAT_00153378), 0 < rl_completion_query_items)) &&
             (rl_completion_query_items <= DAT_00153380)) {
            rl_ding();
            if (DAT_00153378 != (undefined8 *)0x0) {
              free(DAT_00153378);
            }
            DAT_00153368 = 1;
            DAT_00153378 = (undefined8 *)0x0;
            return 0;
          }
          if (_rl_menu_complete_prefix_first != 0) {
            rl_ding();
            return 0;
          }
          goto LAB_00122078;
        }
        rl_ding();
        if (DAT_00153378 != (undefined8 *)0x0) {
          free(DAT_00153378);
        }
        DAT_00153384 = 0;
        goto LAB_00121f38;
      }
    }
    rl_ding();
    if (DAT_00153378 != (undefined8 *)0x0) {
      free(DAT_00153378);
    }
    DAT_00153378 = (undefined8 *)0x0;
    if (DAT_00153370 != (char *)0x0) {
      free(DAT_00153370);
    }
    DAT_00153370 = (char *)0x0;
    rl_readline_state = rl_readline_state & 0xffffffffffffbfff;
  }
  DAT_0015333c = 0;
  return 0;
}

