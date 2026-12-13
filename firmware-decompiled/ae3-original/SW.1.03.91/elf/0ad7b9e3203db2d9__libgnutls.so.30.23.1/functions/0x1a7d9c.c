// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: gnutls_x509_privkey_get_seed
// address: 0x1a7d9c
// body: available
// range: 0x1a7d9c-0x1a7eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
gnutls_x509_privkey_get_seed(long param_1,undefined4 *param_2,void *param_3,ulong *param_4)

{
  int iVar1;
  ulong __n;
  undefined8 uVar2;
  
  iVar1 = _gnutls_log_level;
  if (*(uint *)(param_1 + 0xb8) == 0) {
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_get_seed",0x77b);
    return 0xffffffce;
  }
  if (param_4 == (ulong *)0x0 || param_3 == (void *)0x0) {
    if (_gnutls_log_level < 3) {
      return 0xffffffcd;
    }
    uVar2 = 0x77f;
  }
  else {
    __n = (ulong)*(uint *)(param_1 + 0xb8);
    if (__n <= *param_4) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(param_1 + 0x1bc);
      }
      memcpy(param_3,(void *)(param_1 + 0xbc),__n);
      *param_4 = (ulong)*(uint *)(param_1 + 0xb8);
      return 0;
    }
    *param_4 = __n;
    if (iVar1 < 3) {
      return 0xffffffcd;
    }
    uVar2 = 0x786;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_get_seed",uVar2);
  return 0xffffffcd;
}

