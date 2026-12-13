// 功能：功能未能确认；可见对 _gnutls_log、gnutls_pk_get_name 的调用。
// rea decompile_all
// name: FUN_00167bc0
// address: 0x167bc0
// body: available
// range: 0x167bc0-0x167d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00167bc0(long param_1,undefined8 *param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1d0);
  if ((*(int *)((long)param_2 + 0x14) == iVar1) ||
     ((*(int *)((long)param_2 + 0x1c) != 0 && (iVar1 == *(int *)((long)param_2 + 0x1c))))) {
    if (*param_4 != 6) {
      return 0;
    }
    if (iVar1 == 1 || iVar1 == 6) {
      if ((iVar1 == 1) || (param_4[1] == 0)) {
        uVar2 = FUN_00167b58();
        param_4[1] = *(int *)(param_2 + 3);
        iVar1 = FUN_00153c5c(uVar2,param_3,0);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","fixup_spki_params",0x6b2);
          return iVar1;
        }
        param_4[2] = iVar1;
      }
      if (param_4[1] == *(int *)(param_2 + 3)) {
        return 0;
      }
      if (_gnutls_log_level < 3) {
        return -0x65;
      }
      uVar2 = 0x6b8;
    }
    else {
      if (_gnutls_log_level < 3) {
        return -0x65;
      }
      uVar2 = 0x6a8;
    }
  }
  else {
    if (1 < _gnutls_log_level) {
      uVar2 = gnutls_pk_get_name(iVar1);
      _gnutls_log(2,"have key: %s/%d, with sign %s/%d\n",uVar2,iVar1,*param_2,
                  *(undefined4 *)(param_2 + 2));
    }
    if (_gnutls_log_level < 3) {
      return -0x65;
    }
    uVar2 = 0x6a1;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","fixup_spki_params",uVar2);
  return -0x65;
}

