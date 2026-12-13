// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001cee78
// address: 0x1cee78
// body: available
// range: 0x1cee78-0x1cef53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001cee78(long param_1)

{
  int iVar1;
  bool bVar2;
  long local_8;
  
  iVar1 = FUN_0014cd68(param_1,0x12,&local_8);
  if (iVar1 < 0) {
    local_8 = (*(code *)gnutls_calloc)(1,0xb8);
    if (local_8 == 0) {
      if (_gnutls_log_level < 3) {
        return 0xffffffe7;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","safe_renegotiation.c","_gnutls_ext_sr_recv_cs",0xd9);
      return 0xffffffe7;
    }
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  *(byte *)(local_8 + 0xb0) = *(byte *)(local_8 + 0xb0) | 5;
  if ((*(uint *)(param_1 + 0xcb8) >> 0x12 & 1) == 0) {
    *(uint *)(param_1 + 0xcb8) = *(uint *)(param_1 + 0xcb8) | 0x40000;
  }
  if (bVar2) {
    FUN_0014ccac(param_1,0x12,local_8);
  }
  return 0;
}

