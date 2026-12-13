// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0016bf1c
// address: 0x16bf1c
// body: available
// range: 0x16bf1c-0x16c043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0016bf1c(int *param_1,int param_2,int param_3,undefined8 param_4,int param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  while (*(long *)(param_1 + 2) != 0) {
    if (*param_1 == param_2) {
      if (param_3 <= param_1[1]) {
        param_1[1] = param_3;
        *(undefined8 *)(param_1 + 2) = param_4;
        param_1[4] = param_5;
        goto LAB_0016c004;
      }
      uVar3 = 0xffffff2f;
      if (_gnutls_log_level < 3) goto LAB_0016bfdc;
      uVar2 = 0x44;
      goto LAB_0016bfbc;
    }
    if (*(int **)(param_1 + 6) == (int *)0x0) break;
    param_1 = *(int **)(param_1 + 6);
  }
  lVar1 = (*(code *)gnutls_calloc)(1,0x20);
  if (lVar1 == 0) {
    uVar3 = 0xffffffe7;
    if (2 < _gnutls_log_level) {
      uVar2 = 0x58;
LAB_0016bfbc:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-backend.c","_algo_register",uVar2);
    }
LAB_0016bfdc:
    if (param_5 != 0) {
      (*(code *)gnutls_free)(param_4);
    }
  }
  else {
    *param_1 = param_2;
    param_1[1] = param_3;
    *(undefined8 *)(param_1 + 2) = param_4;
    param_1[4] = param_5;
    *(long *)(param_1 + 6) = lVar1;
LAB_0016c004:
    uVar3 = 0;
  }
  return uVar3;
}

