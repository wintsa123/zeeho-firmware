// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001ec4a0
// address: 0x1ec4a0
// body: available
// range: 0x1ec4a0-0x1ec613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001ec4a0(undefined4 param_1,long param_2)

{
  undefined8 uVar1;
  
  switch(param_1) {
  case 3:
    *(undefined **)(param_2 + 0x2a0) = &DAT_001ec82c;
    *(undefined1 **)(param_2 + 0x2a8) = &LAB_001ec800;
    *(long *)(param_2 + 0x288) = param_2;
    *(undefined1 **)(param_2 + 0x2b0) = &LAB_001ec774;
    uVar1 = 0x14;
    break;
  default:
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hmac-sha-aarch64.c","_hmac_ctx_init",0xbf);
    return 0xffffffce;
  case 6:
    *(undefined **)(param_2 + 0x2a0) = &DAT_001ec824;
    *(undefined1 **)(param_2 + 0x2a8) = &LAB_001ec7c8;
    *(long *)(param_2 + 0x288) = param_2;
    *(undefined1 **)(param_2 + 0x2b0) = &LAB_001ec73c;
    uVar1 = 0x20;
    break;
  case 7:
    *(undefined **)(param_2 + 0x2a0) = &DAT_001ec81c;
    *(undefined1 **)(param_2 + 0x2a8) = &LAB_001ec7ac;
    *(long *)(param_2 + 0x288) = param_2;
    *(undefined1 **)(param_2 + 0x2b0) = &LAB_001ec720;
    uVar1 = 0x30;
    break;
  case 8:
    *(undefined **)(param_2 + 0x2a0) = &DAT_001ec81c;
    *(undefined1 **)(param_2 + 0x2a8) = &LAB_001ec790;
    *(long *)(param_2 + 0x288) = param_2;
    *(undefined1 **)(param_2 + 0x2b0) = &LAB_001ec704;
    uVar1 = 0x40;
    break;
  case 9:
    *(undefined **)(param_2 + 0x2a0) = &DAT_001ec824;
    *(undefined1 **)(param_2 + 0x2a8) = &LAB_001ec7e4;
    *(long *)(param_2 + 0x288) = param_2;
    *(undefined1 **)(param_2 + 0x2b0) = &LAB_001ec758;
    uVar1 = 0x1c;
  }
  *(undefined8 *)(param_2 + 0x298) = uVar1;
  return 0;
}

