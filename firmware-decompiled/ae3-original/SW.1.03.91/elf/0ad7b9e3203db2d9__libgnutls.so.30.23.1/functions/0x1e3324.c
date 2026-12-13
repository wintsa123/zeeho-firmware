// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001e3324
// address: 0x1e3324
// body: available
// range: 0x1e3324-0x1e357f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e3324(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_10;
  undefined4 local_8;
  
  if (*(long *)(param_1 + 0xd8) == 0) {
    if (_gnutls_log_level < 3) {
      return -0x141;
    }
    uVar4 = 0xf8;
LAB_001e3380:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ecdhe.c","_gnutls_gen_ecdh_common_client_kx_int",uVar4);
    return -0x141;
  }
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  lVar3 = FUN_001e4f28(*(undefined4 *)(*(long *)(param_1 + 0xd8) + 0x28));
  if (lVar3 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x141;
    }
    uVar4 = 0xfc;
    goto LAB_001e3380;
  }
  iVar2 = *(int *)(lVar3 + 0x14);
  iVar1 = (*(code *)PTR_FUN_00282cf8)(iVar2,*(undefined4 *)(lVar3 + 0x10),param_1 + 0x1408,1);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ecdhe.c","_gnutls_gen_ecdh_common_client_kx_int",0x105);
    return iVar1;
  }
  if (iVar2 == 4) {
    iVar2 = FUN_0015af9c(*(undefined4 *)(lVar3 + 0x10),*(undefined8 *)(param_1 + 0x1408),
                         *(undefined8 *)(param_1 + 0x1410),&local_10);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001e34b4;
      uVar4 = 0x110;
    }
    else {
      iVar2 = FUN_0015e31c(param_2,8,local_10,local_8);
      FUN_001e2da4(&local_10);
      if (-1 < iVar2) goto LAB_001e3540;
      if (_gnutls_log_level < 3) goto LAB_001e34b4;
      uVar4 = 0x11a;
    }
  }
  else if ((iVar2 == 5) &&
          (iVar2 = FUN_0015e31c(param_2,8,*(undefined8 *)(param_1 + 0x14a0),
                                *(undefined4 *)(param_1 + 0x14a8)), iVar2 < 0)) {
    if (_gnutls_log_level < 3) goto LAB_001e34b4;
    uVar4 = 0x123;
  }
  else {
LAB_001e3540:
    iVar2 = FUN_001e2de0(param_1,param_3,lVar3);
    if (-1 < iVar2) {
      iVar2 = (int)*(undefined8 *)(param_2 + 0x18) - (int)uVar4;
      goto LAB_001e34b4;
    }
    if (_gnutls_log_level < 3) goto LAB_001e34b4;
    uVar4 = 299;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ecdhe.c","_gnutls_gen_ecdh_common_client_kx_int",uVar4);
LAB_001e34b4:
  FUN_00153bdc(param_1 + 0x1408);
  return iVar2;
}

