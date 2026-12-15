// 功能：功能未能确认；可见对 strlen、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_key_purpose_set
// address: 0x1c4b5c
// body: available
// range: 0x1c4b5c-0x1c4c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_x509_key_purpose_set(long param_1,char *param_2)

{
  uint uVar1;
  long lVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = *(uint *)(param_1 + 0x400);
  if (uVar1 + 1 < 0x41) {
    uVar5 = (*(code *)gnutls_strdup)(param_2);
    *(undefined8 *)(param_1 + (ulong)uVar1 * 0x10) = uVar5;
    uVar1 = *(uint *)(param_1 + 0x400);
    lVar2 = (ulong)uVar1 * 0x10;
    if (*(long *)(param_1 + lVar2) != 0) {
      sVar3 = strlen(param_2);
      *(int *)(param_1 + lVar2 + 8) = (int)sVar3;
      *(uint *)(param_1 + 0x400) = uVar1 + 1;
      return 0;
    }
    uVar5 = 0xffffffe7;
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar4 = 0xbd1;
  }
  else {
    uVar5 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar4 = 0xbcd;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_key_purpose_set",uVar4);
  return uVar5;
}

