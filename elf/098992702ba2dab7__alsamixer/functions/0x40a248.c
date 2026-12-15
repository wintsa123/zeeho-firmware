// 功能：功能未能确认；可见对 newwin、keypad 的调用。
// rea decompile_all
// name: FUN_0040a248
// address: 0x40a248
// body: available
// range: 0x40a248-0x40a403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40a3d8 to 0x40a210 FUN_0040a210 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a248(long *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 uint param_7)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  
  if (param_4 == -1) {
    param_4 = (DAT_0041cac0 - param_2) / 2;
  }
  if (param_5 == -1) {
    param_5 = (DAT_0041cac4 - param_3) / 2;
  }
  lVar3 = *param_1;
  lVar1 = newwin(param_2,param_3,param_4,param_5);
  *param_1 = lVar1;
  if (lVar1 != 0) goto LAB_0040a2dc;
  pcVar2 = "cannot create window";
  do {
    while( true ) {
      lVar1 = FUN_0040548c(pcVar2);
LAB_0040a2dc:
      keypad(lVar1,1);
      nodelay(*param_1,1);
      leaveok(*param_1,(param_7 & 4) == 0);
      wbkgdset(*param_1,param_6);
      werase(*param_1);
      if ((param_7 & 1) != 0) {
        wborder(*param_1,0,0,0,0,0,0,0,0);
      }
      if ((param_7 >> 1 & 1) == 0) break;
      if (param_1[1] != 0) {
        delwin();
      }
      lVar1 = derwin(*param_1,param_2 + -2,param_3 + -2,1);
      param_1[1] = lVar1;
      if (lVar1 != 0) {
        wbkgdset(lVar1,param_6);
        break;
      }
      pcVar2 = "cannot create subwindow";
    }
    *(uint *)(param_1 + 3) = (uint)((param_7 & 4) != 0);
    if (param_1[2] != 0) {
      replace_panel();
      goto LAB_0040a3a0;
    }
    lVar1 = new_panel(*param_1);
    param_1[2] = lVar1;
    if (lVar1 != 0) {
      set_panel_userptr(lVar1,param_1);
LAB_0040a3a0:
      if (param_1[4] == 0) {
        param_1[4] = (long)&DAT_0040a1e8;
      }
      if (lVar3 != 0) {
        delwin(lVar3);
      }
      FUN_0040a210();
      return;
    }
    pcVar2 = "cannot create panel";
  } while( true );
}

