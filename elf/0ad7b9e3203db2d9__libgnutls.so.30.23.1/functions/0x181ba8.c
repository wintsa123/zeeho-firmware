// 功能：功能未能确认；可见对 asn1_read_value、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00181ba8
// address: 0x181ba8
// body: available
// range: 0x181ba8-0x181d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x181c74 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00181ba8(undefined8 param_1,undefined8 param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 local_2a0;
  int local_29c;
  undefined1 auStack_298 [64];
  undefined1 auStack_258 [128];
  undefined1 auStack_1d8 [472];
  
  local_29c = 0;
  FUN_001817fc(auStack_258,0x80,param_2,".algorithm.algorithm");
  local_2a0 = 0x40;
  iVar1 = asn1_read_value(param_1,auStack_258,auStack_298,&local_2a0);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_get_pk_algorithm",0x48f);
    }
    uVar3 = FUN_00142d80(iVar1);
    return uVar3;
  }
  uVar2 = FUN_001e5f40(auStack_298,&local_29c);
  uVar3 = (ulong)uVar2;
  if ((uVar2 == 0) && (1 < _gnutls_log_level)) {
    _gnutls_log(2,"%s: unknown public key algorithm: %s\n","_gnutls_x509_get_pk_algorithm",
                auStack_298);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = local_29c;
  }
  if (param_4 != (int *)0x0) {
    if (local_29c == 0) {
      FUN_00153b68(auStack_1d8);
      uVar2 = FUN_0019314c(param_1,param_2,auStack_1d8);
      if ((int)uVar2 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_get_pk_algorithm",0x4ab);
        }
        uVar3 = (ulong)uVar2;
      }
      else {
        iVar1 = FUN_00167b58(auStack_1d8);
        *param_4 = iVar1;
        FUN_00153b74(auStack_1d8);
      }
    }
    else {
      iVar1 = gnutls_ecc_curve_get_size();
      *param_4 = iVar1 << 3;
    }
  }
  return uVar3;
}

