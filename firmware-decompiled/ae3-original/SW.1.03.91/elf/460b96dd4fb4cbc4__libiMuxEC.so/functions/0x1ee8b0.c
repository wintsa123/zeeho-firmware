// 功能：功能未能确认；可见对 EVP_MD_type、tls12_get_sigid 的调用。
// rea decompile_all
// name: tls12_get_sigandhash
// address: 0x1ee8b0
// body: available
// range: 0x1ee8b0-0x1ee9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tls12_get_sigandhash(undefined1 *param_1,undefined8 param_2,EVP_MD *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_3 == (EVP_MD *)0x0) {
    return 0;
  }
  iVar1 = EVP_MD_type(param_3);
  puVar3 = &DAT_00356d60;
  if (iVar1 != DAT_00356d60) {
    if (iVar1 == DAT_00356d68) {
      puVar3 = &DAT_00356d68;
    }
    else if (iVar1 == DAT_00356d70) {
      puVar3 = &DAT_00356d70;
    }
    else if (iVar1 == DAT_00356d78) {
      puVar3 = &DAT_00356d78;
    }
    else if (iVar1 == DAT_00356d80) {
      puVar3 = &DAT_00356d80;
    }
    else {
      if (iVar1 != DAT_00356d88) {
        return 0;
      }
      puVar3 = &DAT_00356d88;
    }
  }
  iVar1 = puVar3[1];
  if ((iVar1 == -1) || (iVar2 = tls12_get_sigid(param_2), iVar2 == -1)) {
    return 0;
  }
  *param_1 = (char)iVar1;
  param_1[1] = (char)iVar2;
  return 1;
}

