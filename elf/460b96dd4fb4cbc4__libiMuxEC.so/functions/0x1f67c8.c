// 功能：功能未能确认；可见对 ssl_set_cert_masks、ssl_cipher_get_cert_index 的调用。
// rea decompile_all
// name: ssl_get_server_send_pkey
// address: 0x1f67c8
// body: available
// range: 0x1f67c8-0x1f686f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ssl_get_server_send_pkey(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x100);
  if ((*(long *)(param_1 + 0x80) != 0) && (*(long *)(*(long *)(param_1 + 0x80) + 0x3a8) != 0)) {
    ssl_set_cert_masks(lVar3);
    iVar1 = ssl_cipher_get_cert_index(*(undefined8 *)(*(long *)(param_1 + 0x80) + 0x3a8));
    if (iVar1 == 0) {
      lVar2 = 0x70;
      if (*(long *)(*(long *)(param_1 + 0x100) + 0x70) == 0) {
        lVar2 = 0xa8;
      }
LAB_001f6818:
      return lVar3 + lVar2;
    }
    if (iVar1 == -1) {
      ERR_put_error(0x14,0x142,0x44,"ssl_lib.c",0x9f4);
    }
    else if (-1 < iVar1) {
      lVar2 = (long)iVar1 * 0x38 + 0x70;
      goto LAB_001f6818;
    }
  }
  return 0;
}

