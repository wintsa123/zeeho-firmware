// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001f7b6c
// address: 0x1f7b6c
// body: available
// range: 0x1f7b6c-0x1f7cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001f7b6c(int param_1,undefined8 *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = 0;
  while ((&DAT_0027f560)[lVar4 * 0x1e] != param_1) {
    lVar4 = lVar4 + 1;
    if (lVar4 == 0x1d) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher.c","wrap_nettle_cipher_init",0x2c7);
      }
      return 0xffffffce;
    }
  }
  puVar1 = (undefined8 *)
           (*(code *)gnutls_calloc)(1,(ulong)(uint)(&DAT_0027f564)[(long)(int)lVar4 * 0x1e] + 0x68);
  if (puVar1 != (undefined8 *)0x0) {
    *(bool *)((long)puVar1 + 0x54) = param_3 != 0;
    puVar2 = puVar1 + 0xb;
    uVar3 = (ulong)puVar2 & 0xf;
    if (-1 < -(long)puVar2) {
      uVar3 = -(-(long)puVar2 & 0xfU);
    }
    if (0 < (long)uVar3) {
      puVar2 = (undefined8 *)((long)puVar2 + (0x10 - uVar3));
    }
    puVar1[1] = puVar2;
    *puVar1 = &DAT_0027f560 + lVar4 * 0x1e;
    *param_2 = puVar1;
    return 0;
  }
  if (_gnutls_log_level < 3) {
    return 0xffffffe7;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher.c","wrap_nettle_cipher_init",0x2cb);
  return 0xffffffe7;
}

