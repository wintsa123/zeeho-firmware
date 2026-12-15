// 功能：功能未能确认；可见对 SSL_CTX_add_server_custom_ext、SSL_CTX_add_custom_ext 的调用。
// rea decompile_all
// name: FUN_00136fe4
// address: 0x136fe4
// body: available
// range: 0x136fe4-0x137127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00136fe4(int param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  undefined4 local_2c;
  long local_28;
  long local_20;
  long local_18;
  undefined1 auStack_10 [16];
  
  if ((param_2 == 0 || param_3 < 1) || (1 < param_1 - 1U)) {
    return 0;
  }
  local_20 = param_2;
  local_18 = param_3;
  while( true ) {
    if (local_18 == 0) {
      return 1;
    }
    local_2c = 0;
    local_28 = 0;
    if (param_1 == 2) {
      iVar1 = FUN_00136910(&local_20,&local_28);
      if (iVar1 == 0) {
        return 0;
      }
      local_20 = local_20 + 4;
      local_18 = local_18 + -4;
    }
    iVar1 = FUN_00136f38(&local_20,&local_2c);
    if (iVar1 == 0) break;
    iVar1 = FUN_00136f7c(&local_20,auStack_10);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_4 != 0) {
      if ((param_1 == 1) || (local_28 == 0x1d0)) {
        iVar1 = SSL_CTX_add_server_custom_ext(param_4,local_2c,&LAB_00137234,0,0,&LAB_0013697c,0);
      }
      else {
        iVar1 = SSL_CTX_add_custom_ext(param_4,local_2c,local_28,FUN_00137128,0,0,&LAB_00136960,0);
      }
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return 0;
}

