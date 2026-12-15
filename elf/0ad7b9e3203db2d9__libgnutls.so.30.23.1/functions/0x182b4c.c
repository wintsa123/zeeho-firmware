// 功能：功能未能确认；可见对 gnutls_x509_crt_get_expiration_time、gnutls_x509_crt_get_activation_time 的调用。
// rea decompile_all
// name: FUN_00182b4c
// address: 0x182b4c
// body: available
// range: 0x182b4c-0x182c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00182b4c(undefined8 *param_1,undefined8 param_2,long param_3,undefined4 *param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  ulong local_88;
  undefined1 auStack_80 [128];
  
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  lVar2 = gnutls_x509_crt_get_expiration_time(param_2);
  if ((lVar2 < param_3) || (lVar2 = gnutls_x509_crt_get_activation_time(param_2), param_3 < lVar2))
  {
    if (_gnutls_log_level < 3) {
      return false;
    }
    uVar3 = 0x69e;
  }
  else {
    local_88 = 0x80;
    iVar1 = gnutls_x509_crt_get_subject_key_id(param_2,auStack_80,&local_88,0);
    if (-1 < iVar1) {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = 1;
      }
      if (*(uint *)(param_1 + 1) == local_88) {
        iVar1 = memcmp(auStack_80,(void *)*param_1,(ulong)*(uint *)(param_1 + 1));
        return iVar1 == 0;
      }
      return false;
    }
    if (_gnutls_log_level < 3) {
      return false;
    }
    uVar3 = 0x6a4;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_check_valid_key_id",uVar3);
  return false;
}

