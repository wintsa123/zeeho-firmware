// 功能：功能未能确认；可见对 _gnutls_log、nettle_rsa_decrypt_tr 的调用。
// rea decompile_all
// name: FUN_001f50a8
// address: 0x1f50a8
// body: available
// range: 0x1f50a8-0x1f534b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f50a8(int param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  ulong local_a0;
  undefined8 local_98;
  ulong local_90 [5];
  undefined1 auStack_68 [104];
  
  *param_2 = 0;
  if (param_1 == 1) {
    FUN_001f1d2c(param_4,auStack_68);
    iVar1 = FUN_001f47e8(param_4,local_90);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar3 = 0x1db;
LAB_001f5114:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_decrypt",uVar3);
      return iVar1;
    }
    if (*(uint *)(param_3 + 1) != local_90[0]) {
      iVar1 = -0x18;
      if (_gnutls_log_level < 3) {
        return -0x18;
      }
      uVar3 = 0x1e0;
      goto LAB_001f5114;
    }
    iVar1 = FUN_00152248(&local_98,*param_3);
    if (iVar1 == 0) {
      local_a0 = local_90[0];
      lVar2 = (*(code *)gnutls_malloc)();
      *param_2 = lVar2;
      if (lVar2 == 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_decrypt",0x1f0);
        }
        iVar1 = -0x19;
      }
      else {
        iVar1 = nettle_rsa_decrypt_tr(local_90,auStack_68,0,FUN_001f21c4,&local_a0,lVar2,local_98);
        FUN_001f1c20(&local_98);
        *(int *)(param_2 + 1) = (int)local_a0;
        if ((iVar1 != 0) && (iVar1 = 0, DAT_00283038 - 2U < 2)) goto LAB_001f51ec;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_decrypt",0x1fe);
        }
        iVar1 = -0x18;
      }
    }
    else {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_decrypt",0x1e7);
      }
      iVar1 = -0x17;
    }
  }
  else {
    iVar1 = -0x3b;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_wrap_nettle_pk_decrypt",0x205);
    }
  }
  (*(code *)gnutls_free)(*param_2);
LAB_001f51ec:
  if (1 < DAT_00283038 - 2U) {
    iVar1 = -0x192;
  }
  return iVar1;
}

