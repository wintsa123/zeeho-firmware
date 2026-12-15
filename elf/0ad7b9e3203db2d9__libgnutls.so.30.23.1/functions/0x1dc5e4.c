// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: FUN_001dc5e4
// address: 0x1dc5e4
// body: available
// range: 0x1dc5e4-0x1dc6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001dc5e4(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  ushort *puVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar1 = *(uint *)(param_3 + 1);
  *(uint *)(param_1 + 0x1870) = *(int *)(param_2 + 1) + 4 + uVar1;
  puVar2 = (ushort *)(*(code *)gnutls_malloc)();
  *(ushort **)(param_1 + 0x1868) = puVar2;
  if (puVar2 == (ushort *)0x0) {
    uVar4 = 0xffffffe7;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021ac9b,"set_rsa_psk_session_key",0x5e);
    }
  }
  else {
    *puVar2 = (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff00ff) << 8);
    memcpy((void *)(*(long *)(param_1 + 0x1868) + 2),(void *)*param_3,(ulong)*(uint *)(param_3 + 1))
    ;
    lVar3 = *(long *)(param_1 + 0x1868);
    *(ushort *)(lVar3 + (ulong)uVar1 + 2) =
         (ushort)(*(uint *)(param_2 + 1) >> 8) & 0xff |
         (ushort)((*(uint *)(param_2 + 1) & 0xff00ff) << 8);
    if ((void *)*param_2 != (void *)0x0) {
      memcpy((void *)(lVar3 + (ulong)uVar1 + 2 + 2),(void *)*param_2,(ulong)*(uint *)(param_2 + 1));
    }
    uVar4 = 0;
  }
  return uVar4;
}

