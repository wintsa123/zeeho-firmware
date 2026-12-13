// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001cd3a8
// address: 0x1cd3a8
// body: available
// range: 0x1cd3a8-0x1cd4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001cd3a8(int *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_10;
  int local_8;
  
  iVar1 = FUN_0017447c(param_1,0x13,&local_10);
  if (((iVar1 < 0) || (*param_1 != 2)) || (local_8 == 0)) {
    return 0;
  }
  iVar1 = local_8 + 5;
  iVar2 = FUN_0015ddac(param_2,0x10,(long)(local_8 + 3));
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar3 = 0xa0;
  }
  else {
    iVar2 = FUN_0015ddac(param_2,8,0);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar3 = 0xa9;
    }
    else {
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"HSK[%p]: sent server name: \'%.*s\'\n",param_1,local_8,local_10);
      }
      iVar2 = FUN_0015e31c(param_2,0x10,local_10,local_8);
      if (-1 < iVar2) {
        return iVar1;
      }
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar3 = 0xb2;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","server_name.c","_gnutls_server_name_send_params",uVar3);
  return iVar2;
}

