// 功能：功能未能确认；可见对 Str_dup、Str_isEqual 的调用。
// rea decompile_all
// name: FUN_0040cec0
// address: 0x40cec0
// body: available
// range: 0x40cec0-0x40d07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40d070 to 0x40cdc4 yyerror2 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040cec0(long param_1)

{
  int iVar1;
  
  if ((DAT_004a5ca0 == 0) || (DAT_004a2789 != '\0')) {
    DAT_004a2789 = '\x01';
    Str_dup("syslog");
    FUN_0040bfe4();
    DAT_004a5c92 = DAT_004a5c92 | 0x18;
  }
  if (param_1 == 0) {
    DAT_004a5d78 = 8;
  }
  else {
    iVar1 = Str_isEqual(param_1,"log_local0");
    if (iVar1 == 0) {
      iVar1 = Str_isEqual(param_1,"log_local1");
      if (iVar1 == 0) {
        iVar1 = Str_isEqual(param_1,"log_local2");
        if (iVar1 == 0) {
          iVar1 = Str_isEqual(param_1,"log_local3");
          if (iVar1 == 0) {
            iVar1 = Str_isEqual(param_1,"log_local4");
            if (iVar1 == 0) {
              iVar1 = Str_isEqual(param_1,"log_local5");
              if (iVar1 == 0) {
                iVar1 = Str_isEqual(param_1,"log_local6");
                if (iVar1 == 0) {
                  iVar1 = Str_isEqual(param_1,"log_local7");
                  if (iVar1 == 0) {
                    iVar1 = Str_isEqual(param_1,"log_daemon");
                    if (iVar1 == 0) {
                      yyerror2("Invalid syslog facility");
                      return;
                    }
                    DAT_004a5d78 = 0x18;
                  }
                  else {
                    DAT_004a5d78 = 0xb8;
                  }
                }
                else {
                  DAT_004a5d78 = 0xb0;
                }
              }
              else {
                DAT_004a5d78 = 0xa8;
              }
            }
            else {
              DAT_004a5d78 = 0xa0;
            }
          }
          else {
            DAT_004a5d78 = 0x98;
          }
        }
        else {
          DAT_004a5d78 = 0x90;
        }
      }
      else {
        DAT_004a5d78 = 0x88;
      }
    }
    else {
      DAT_004a5d78 = 0x80;
    }
  }
  return;
}

