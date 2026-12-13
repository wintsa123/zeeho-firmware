// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_0016fd88
// address: 0x16fd88
// body: available
// range: 0x16fd88-0x16fe7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16fe78 to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016fd88(uint param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined1 auStack_18 [16];
  undefined1 local_8 [8];
  
  if (param_4 != 0) {
    *(uint *)(param_4 + 4) = *(uint *)(param_4 + 4) | 4;
  }
  uVar1 = param_1 & 2;
  if ((param_1 & 5) == 5) {
    FUN_001697c8(uVar1,"%s\n",param_2);
    return;
  }
  if ((param_1 & 1) != 0) {
    local_8[0] = 0;
    puVar3 = (undefined1 *)FUN_00142510(param_3,local_8,0x10,0);
    if (auStack_18 < puVar3) {
      do {
        puVar3 = puVar3 + -1;
        *puVar3 = 0x30;
      } while (puVar3 != auStack_18);
      puVar3 = auStack_18;
    }
    pcVar2 = "<unknown>";
    if ((char *)*DAT_0024bc58 != (char *)0x0) {
      pcVar2 = (char *)*DAT_0024bc58;
    }
    FUN_001697c8(uVar1,"*** Error in `%s\': %s: 0x%s ***\n",pcVar2,param_2,puVar3);
    return;
  }
  if (uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}

