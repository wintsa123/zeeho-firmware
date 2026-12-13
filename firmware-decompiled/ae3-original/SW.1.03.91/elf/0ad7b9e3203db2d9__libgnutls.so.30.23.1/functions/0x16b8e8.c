// 功能：功能未能确认；可见对 _gnutls_log、nanosleep 的调用。
// rea decompile_all
// name: FUN_0016b8e8
// address: 0x16b8e8
// body: available
// range: 0x16b8e8-0x16ba53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0016b8e8(long param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [16];
  timespec local_10;
  
  if (((uint)*(undefined8 *)(param_1 + 0x820) >> 3 & 1) == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x6bc);
  }
  else {
    uVar3 = 0;
  }
  iVar1 = FUN_0013acf0(param_1,uVar3);
  if (iVar1 == -0x13f) {
    iVar1 = FUN_0016b0d8(param_1);
    if (iVar1 == 0) {
      (*DAT_00282fc8)(auStack_20);
      uVar2 = FUN_0016085c(auStack_20,param_1 + 0x710);
      if (*(uint *)(param_1 + 0x730) < uVar2) {
        iVar1 = -0x13f;
        if (5 < _gnutls_log_level) {
          _gnutls_log(6,"Session timeout: %u ms\n",uVar2);
        }
      }
      else {
        if (((uint)*(undefined8 *)(param_1 + 0x820) >> 3 & 1) == 0) {
          local_10.tv_sec = 0;
          local_10.tv_nsec = 50000000;
          nanosleep(&local_10,(timespec *)0x0);
        }
        iVar1 = -0x1c;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dtls.c","_dtls_wait_and_retransmit",0x1b6);
      }
    }
    else if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dtls.c","_dtls_wait_and_retransmit",0x1b8);
    }
  }
  else {
    iVar1 = 0;
    *(undefined4 *)(param_1 + 0x6bc) = *(undefined4 *)(param_1 + 0x6b4);
  }
  return iVar1;
}

