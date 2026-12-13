// 功能：功能未能确认；可见对 qrcodegen_getSize、__assert_fail 的调用。
// rea decompile_all
// name: FUN_002b27f4
// address: 0x2b27f4
// body: available
// range: 0x2b27f4-0x2b29bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b29ac to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b27f4(long param_1,int param_2,undefined8 param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  iVar3 = qrcodegen_getSize(param_3);
  local_4 = 0;
  for (local_8 = iVar3 + -1; 0 < local_8; local_8 = local_8 + -2) {
    if (local_8 == 6) {
      local_8 = 5;
    }
    for (local_c = 0; local_c < iVar3; local_c = local_c + 1) {
      for (local_10 = 0; local_10 < 2; local_10 = local_10 + 1) {
        if ((local_8 + 1U & 2) == 0) {
          iVar4 = (iVar3 + -1) - local_c;
        }
        else {
          iVar4 = local_c;
        }
        cVar1 = FUN_002b367c(param_3,local_8 - local_10,iVar4);
        if ((cVar1 != '\x01') && ((int)local_4 < param_2 * 8)) {
          uVar2 = FUN_002b3954(*(undefined1 *)(param_1 + ((int)local_4 >> 3)),~local_4 & 7);
          FUN_002b3768(param_3,local_8 - local_10,iVar4,uVar2);
          local_4 = local_4 + 1;
        }
      }
    }
  }
  if (local_4 != param_2 * 8) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("i == dataLen * 8","qrcodegen.c",599,"drawCodewords");
  }
  return;
}

