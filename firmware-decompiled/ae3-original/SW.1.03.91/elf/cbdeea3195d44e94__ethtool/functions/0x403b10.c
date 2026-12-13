// 功能：功能未能确认；可见对 perror 的调用。
// rea decompile_all
// name: FUN_00403b10
// address: 0x403b10
// body: available
// range: 0x403b10-0x403c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x403bd8 to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403b10(long param_1)

{
  int iVar1;
  char *__s;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  int local_ec [3];
  undefined1 auStack_e0 [12];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [12];
  char *local_c0;
  undefined4 local_b8;
  undefined1 auStack_b4 [4];
  undefined4 *local_b0;
  undefined1 *local_a8;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined1 *local_78;
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined1 *local_48;
  char *local_30;
  undefined4 local_28;
  undefined4 *local_20;
  undefined1 *local_18;
  
  local_100 = 0xffffffff;
  uStack_fc = 0xffffffff;
  local_f8 = 0xffffffff;
  uStack_f4 = 0xffffffff;
  local_f0 = 0xffffffff;
  local_ec[0] = 0;
  memset(auStack_b4,0,0xb4);
  local_c0 = "advertise";
  local_b0 = &local_100;
  local_a8 = auStack_e0;
  local_90 = "tx-lpi";
  local_80 = &uStack_fc;
  local_78 = auStack_d0;
  local_60 = "tx-timer";
  local_50 = &local_f8;
  local_48 = auStack_cc;
  local_30 = "eee";
  local_20 = &uStack_f4;
  local_18 = auStack_d4;
  local_b8 = 5;
  local_88 = 1;
  local_58 = 5;
  local_28 = 1;
  if (*(int *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00401b98();
  }
  FUN_004022b8(param_1,&local_f0,&local_c0,4);
  local_ec[1] = 0x44;
  iVar1 = FUN_00402b30(param_1,local_ec + 1);
  if (iVar1 == 0) {
    FUN_0040187c(&local_c0,4,local_ec);
    if (local_ec[0] == 0) {
      return 0;
    }
    local_ec[1] = 0x45;
    iVar1 = FUN_00402b30(param_1,local_ec + 1);
    if (iVar1 == 0) {
      return 0;
    }
    __s = "Cannot set EEE settings";
  }
  else {
    __s = "Cannot get EEE settings";
  }
  perror(__s);
  return 1;
}

