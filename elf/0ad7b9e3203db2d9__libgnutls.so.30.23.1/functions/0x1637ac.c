// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: FUN_001637ac
// address: 0x1637ac
// body: available
// range: 0x1637ac-0x1638c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001637ac(long *param_1,long *param_2,int param_3)

{
  void *pvVar1;
  long lVar2;
  size_t *psVar3;
  int iVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    if (param_3 == 1) {
      *param_1 = *param_2;
      param_1[1] = param_2[1];
    }
    else {
      param_1[1] = 0;
      for (lVar2 = 0; (int)lVar2 < param_3; lVar2 = lVar2 + 1) {
        param_1[1] = param_2[lVar2 * 2 + 1] + param_1[1];
      }
      pvVar1 = (void *)(*(code *)gnutls_malloc)();
      *param_1 = (long)pvVar1;
      if (pvVar1 == (void *)0x0) {
        if (_gnutls_log_level < 3) {
          return 0xffffffe7;
        }
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-api.c","copy_iov",0x32b);
        return 0xffffffe7;
      }
      psVar3 = (size_t *)(param_2 + 1);
      for (iVar4 = 0; iVar4 < param_3; iVar4 = iVar4 + 1) {
        pvVar1 = memcpy(pvVar1,(void *)psVar3[-1],*psVar3);
        pvVar1 = (void *)((long)pvVar1 + *psVar3);
        psVar3 = psVar3 + 2;
      }
      *(undefined4 *)(param_1 + 2) = 1;
    }
  }
  return 0;
}

