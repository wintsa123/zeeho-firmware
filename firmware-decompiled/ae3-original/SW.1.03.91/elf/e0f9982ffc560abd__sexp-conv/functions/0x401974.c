// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_00401974
// address: 0x401974
// body: available
// range: 0x401974-0x401a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9167495789742ad60be1b7b0813e486a1124c8c76e6b7dd87078c51afbb5702
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401a30 to 0x400ed0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00401974(long param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  
  FUN_0040193c();
  if (*(char *)(param_1 + 0xc) == '\"') {
    return 0;
  }
  if (*(char *)(param_1 + 0xc) != '\\') {
    return 1;
  }
  FUN_0040193c(param_1);
  bVar3 = *(byte *)(param_1 + 0xc);
  if (bVar3 == 0x66) {
    bVar3 = 0xc;
  }
  else {
    if (bVar3 < 0x67) {
      if (bVar3 == 0xd) {
        cVar2 = FUN_0040193c(param_1);
        bVar1 = cVar2 == '\n';
      }
      else {
        if (0xd < bVar3) {
          if (bVar3 != 0x5c) {
            if (bVar3 != 0x62) {
              return 1;
            }
            bVar3 = 8;
          }
          goto LAB_00401a0c;
        }
        if (bVar3 != 10) {
          return 1;
        }
        cVar2 = FUN_0040193c(param_1);
        bVar1 = cVar2 == '\r';
      }
      if (bVar1) {
        FUN_0040193c(param_1);
        return 1;
      }
      return 1;
    }
    if (bVar3 == 0x72) {
      bVar3 = 0xd;
    }
    else if (bVar3 < 0x73) {
      if (bVar3 != 0x6e) {
        bVar1 = bVar3 == 0x6f;
LAB_00401a2c:
        if (bVar1) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        return 1;
      }
      bVar3 = 10;
    }
    else {
      if (bVar3 != 0x74) {
        bVar1 = bVar3 == 0x78;
        goto LAB_00401a2c;
      }
      bVar3 = 9;
    }
  }
LAB_00401a0c:
  *(byte *)(param_1 + 0xc) = bVar3;
  return 1;
}

