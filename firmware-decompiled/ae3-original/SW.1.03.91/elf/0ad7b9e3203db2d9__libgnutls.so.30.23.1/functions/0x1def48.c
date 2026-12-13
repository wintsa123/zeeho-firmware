// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: FUN_001def48
// address: 0x1def48
// body: available
// range: 0x1def48-0x1df063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001def48(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  ushort *puVar2;
  void *pvVar3;
  ulong __n;
  undefined8 uVar4;
  undefined8 local_10;
  undefined4 local_8;
  
  local_10 = 0;
  local_8 = 0;
  uVar1 = *(uint *)(param_2 + 1);
  if (param_3 != (undefined8 *)0x0) {
    uVar1 = *(uint *)(param_3 + 1);
  }
  __n = (ulong)uVar1;
  *(uint *)(param_1 + 0x1870) = *(uint *)(param_2 + 1) + 4 + uVar1;
  puVar2 = (ushort *)(*(code *)gnutls_malloc)();
  *(ushort **)(param_1 + 0x1868) = puVar2;
  if (puVar2 == (ushort *)0x0) {
    uVar4 = 0xffffffe7;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","psk.c","_gnutls_set_psk_session_key",0x52);
    }
  }
  else {
    *puVar2 = (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff00ff) << 8);
    if (param_3 == (undefined8 *)0x0) {
      pvVar3 = memset(puVar2 + 1,0,__n);
    }
    else {
      pvVar3 = memcpy(puVar2 + 1,(void *)*param_3,(ulong)*(uint *)(param_3 + 1));
    }
    *(ushort *)((long)pvVar3 + __n) =
         (ushort)(*(uint *)(param_2 + 1) >> 8) & 0xff |
         (ushort)((*(uint *)(param_2 + 1) & 0xff00ff) << 8);
    if ((void *)*param_2 != (void *)0x0) {
      memcpy((void *)((long)pvVar3 + __n + 2),(void *)*param_2,(ulong)*(uint *)(param_2 + 1));
    }
    uVar4 = 0;
  }
  FUN_001dee44(&local_10);
  return uVar4;
}

