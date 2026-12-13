// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d7394
// address: 0x1d7394
// body: available
// range: 0x1d7394-0x1d7557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d7394(int *param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  long local_8;
  
  iVar2 = FUN_0014cd68(param_1,0xb,&local_8);
  if ((iVar2 < 0) || (*(uint *)(local_8 + 0x120) == 0)) {
    return 0;
  }
  if (*param_1 == 1) {
    if (*(int *)(local_8 + 0x130) == 0) {
      return 0;
    }
    iVar2 = FUN_0015ddac(param_2,0x10,*(int *)(local_8 + 0x130) + 1);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0xae;
    }
    else {
      iVar2 = FUN_0015e31c(param_2,8,*(undefined8 *)(local_8 + 0x128),
                           *(undefined4 *)(local_8 + 0x130));
      if (-1 < iVar2) {
        return *(int *)(local_8 + 0x130) + 3;
      }
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0xb9;
    }
  }
  else {
    piVar6 = (int *)(local_8 + 0x100);
    iVar2 = 0;
    for (piVar3 = piVar6; piVar3 != piVar6 + *(uint *)(local_8 + 0x120); piVar3 = piVar3 + 1) {
      iVar2 = iVar2 + 1 + *piVar3;
    }
    iVar2 = FUN_0015ddac(param_2,0x10,(long)iVar2);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0xc3;
    }
    else {
      lVar7 = 0;
      iVar5 = 2;
      while( true ) {
        if (*(uint *)(local_8 + 0x120) <= (uint)lVar7) {
          return iVar5;
        }
        lVar1 = lVar7 * 0x20;
        lVar7 = lVar7 + 1;
        iVar2 = FUN_0015e31c(param_2,8,local_8 + lVar1,*piVar6);
        if (iVar2 < 0) break;
        iVar5 = iVar5 + 1 + *piVar6;
        piVar6 = piVar6 + 1;
      }
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0xd0;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","alpn.c","_gnutls_alpn_send_params",uVar4);
  return iVar2;
}

