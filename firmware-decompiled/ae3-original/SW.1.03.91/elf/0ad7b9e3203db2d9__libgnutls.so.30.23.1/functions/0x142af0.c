// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00142af0
// address: 0x142af0
// body: available
// range: 0x142af0-0x142bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00142af0(long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_80 [128];
  
  if (*(long *)(param_1 + 0xf8) == 0) {
    iVar2 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar3 = 0xe46;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x148);
    if ((uVar1 == 0) || (*(ulong *)(param_1 + 0x170) < (ulong)uVar1)) {
      iVar2 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar3 = 0xe4b;
    }
    else {
      iVar2 = FUN_00147df0(*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x18),
                           *(undefined8 *)(param_1 + 0x160),(ulong)uVar1,auStack_80);
      if (-1 < iVar2) {
        iVar2 = FUN_0014df1c(param_2,auStack_80,*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x1c));
        return iVar2;
      }
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar3 = 0xe55;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_handshake_get_session_hash",uVar3);
  return iVar2;
}

