// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: FUN_001d0d28
// address: 0x1d0d28
// body: available
// range: 0x1d0d28-0x1d0e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d0d28(undefined8 param_1,void *param_2,size_t param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined1 *)(*(code *)gnutls_malloc)(param_3 + 0x13);
  if (puVar2 == (undefined1 *)0x0) {
    iVar1 = -0x19;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","heartbeat.c","heartbeat_send_data",0x6d);
    }
  }
  else {
    *puVar2 = param_4;
    uVar3 = (uint)param_3;
    *(ushort *)(puVar2 + 1) = (ushort)(param_3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8);
    memcpy(puVar2 + 3,param_2,param_3);
    iVar1 = gnutls_rnd(0,puVar2 + (int)(uVar3 + 3),0x10);
    if (iVar1 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","heartbeat.c","heartbeat_send_data",0x7c);
      }
    }
    else {
      iVar1 = FUN_001326d4(param_1,0x18,0xffffffff,0x11171,puVar2,(long)(int)(uVar3 + 0x13),0,1);
    }
    (*(code *)gnutls_free)(puVar2);
  }
  return iVar1;
}

