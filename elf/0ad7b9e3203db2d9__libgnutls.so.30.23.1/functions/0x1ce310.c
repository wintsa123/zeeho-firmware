// 功能：功能未能确认；可见对 _gnutls_log、gnutls_pubkey_get_pk_algorithm 的调用。
// rea decompile_all
// name: FUN_001ce310
// address: 0x1ce310
// body: available
// range: 0x1ce310-0x1ce4cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001ce310(long param_1,undefined8 *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long local_8;
  
  lVar7 = *(long *)(param_1 + 0xf8);
  if (lVar7 == 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","signature.c","_gnutls_session_get_sign_algo",0x11d);
    }
  }
  else {
    iVar1 = gnutls_pubkey_get_pk_algorithm(*param_2,0);
    iVar2 = FUN_0014cd68(param_1,8,&local_8);
    if ((iVar2 < 0) || (*(char *)(lVar7 + 0x1b) == '\0')) {
      uVar3 = gnutls_pk_to_sign(iVar1,3);
      if (param_4 != 0) {
        return uVar3;
      }
      iVar1 = FUN_001ce1d8(param_1,uVar3);
      if (-1 < iVar1) {
        return uVar3;
      }
    }
    else {
      for (lVar6 = 0; (uint)lVar6 < (uint)*(ushort *)(local_8 + 0x100); lVar6 = lVar6 + 1) {
        puVar5 = (undefined8 *)FUN_001e65fc(*(undefined4 *)(local_8 + lVar6 * 4));
        if (puVar5 != (undefined8 *)0x0) {
          if (3 < _gnutls_log_level) {
            _gnutls_log(4,"checking cert compat with %s\n",*puVar5);
          }
          iVar2 = FUN_00166ad8(param_3,*(undefined4 *)(local_8 + lVar6 * 4));
          if (iVar2 != 0) {
            iVar2 = *(int *)(puVar5 + 4);
            if (iVar2 == 0) {
              iVar2 = *(int *)((long)puVar5 + 0x14);
            }
            if (((iVar1 == iVar2) &&
                (iVar2 = FUN_0016a1b0(param_1,*param_2,lVar7,*(undefined4 *)(puVar5 + 2)),
                -1 < iVar2)) &&
               (iVar2 = FUN_001ce1d8(param_1,*(undefined4 *)(puVar5 + 2)), -1 < iVar2)) {
              return *(undefined4 *)(puVar5 + 2);
            }
          }
        }
      }
      if (param_4 != 0) {
        uVar4 = gnutls_pk_get_name(iVar1);
        FUN_00143184(param_1,
                     "No shared signature schemes with peer for client certificate (%s). Is the certificate a legacy one?\n"
                     ,uVar4);
      }
    }
  }
  return 0;
}

