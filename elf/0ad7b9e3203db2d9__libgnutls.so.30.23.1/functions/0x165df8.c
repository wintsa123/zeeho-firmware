// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_privkey_sign_hash
// address: 0x165df8
// body: available
// range: 0x165df8-0x165f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_privkey_sign_hash(long param_1,int param_2,uint param_3,long param_4,undefined8 param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  int local_10 [4];
  
  iVar1 = FUN_00164e9c(param_1,local_10);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x53e;
  }
  else {
    iVar1 = FUN_00164f1c(param_1,*(undefined4 *)(param_1 + 4),param_2,param_3,local_10);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar3 = 0x545;
    }
    else {
      if ((param_2 == 0) && (local_10[0] == 2 || local_10[0] == 4)) {
        param_2 = FUN_001e56b4(*(undefined4 *)(param_4 + 8));
      }
      if ((local_10[0] == 1) && ((param_3 >> 4 & 1) != 0)) {
        lVar2 = FUN_001e65fc(0x24);
      }
      else {
        lVar2 = FUN_001e63c8(local_10[0],param_2);
      }
      if (lVar2 != 0) {
        iVar1 = FUN_00165b0c(param_1,lVar2,param_4,param_5,local_10);
        return iVar1;
      }
      iVar1 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar3 = 0x559;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_privkey_sign_hash",uVar3);
  return iVar1;
}

