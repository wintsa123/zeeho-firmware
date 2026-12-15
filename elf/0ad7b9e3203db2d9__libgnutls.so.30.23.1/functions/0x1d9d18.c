// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d9d18
// address: 0x1d9d18
// body: available
// range: 0x1d9d18-0x1d9e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d9d18(undefined8 param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  int local_14;
  long local_10;
  undefined1 auStack_8 [8];
  
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  iVar2 = FUN_001d9b98(param_1,&local_10,&local_14,auStack_8);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar4 = 0x24a;
  }
  else {
    iVar2 = 3;
    for (lVar3 = 0; (int)lVar3 < local_14; lVar3 = lVar3 + 1) {
      iVar2 = iVar2 + 3 + *(int *)(local_10 + lVar3 * 0x20 + 0x10);
    }
    iVar2 = FUN_0015ddac(param_2,0x18,(long)(iVar2 + -3));
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0x260;
    }
    else {
      lVar3 = 0;
      do {
        if (local_14 <= (int)lVar3) {
          return (int)*(undefined8 *)(param_2 + 0x18) - (int)uVar4;
        }
        lVar1 = local_10 + lVar3 * 0x20;
        lVar3 = lVar3 + 1;
        iVar2 = FUN_0015e31c(param_2,0x18,*(undefined8 *)(lVar1 + 8),*(undefined4 *)(lVar1 + 0x10));
      } while (-1 < iVar2);
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0x26a;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","gen_x509_crt",uVar4);
  return iVar2;
}

