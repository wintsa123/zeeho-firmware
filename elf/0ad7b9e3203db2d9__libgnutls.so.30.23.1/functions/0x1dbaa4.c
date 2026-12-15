// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001dbaa4
// address: 0x1dbaa4
// body: available
// range: 0x1dbaa4-0x1dbcaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001dbaa4(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined1 auStack_1d8 [24];
  undefined8 local_1c0;
  
  lVar1 = param_1 + 0x1600;
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  local_1e8 = 0;
  local_1e0 = 0;
  FUN_00153b68(auStack_1d8);
  iVar2 = (*(code *)PTR_FUN_00282cf8)(3,0,lVar1,1);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh_common.c","_gnutls_gen_dh_common_client_kx_int",0x8a);
    return iVar2;
  }
  uVar3 = (*(code *)PTR_FUN_00282d78)(*(undefined8 *)(param_1 + 0x1620));
  FUN_00160248(param_1,uVar3);
  iVar2 = FUN_0015e3d8(param_2,0x10,*(undefined8 *)(param_1 + 0x1618),0);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001dbbf0;
    uVar4 = 0x90;
  }
  else {
    local_1c0 = *(undefined8 *)(param_1 + 0x17d8);
    iVar2 = (*(code *)PTR_FUN_00282d10)(3,&local_1e8,lVar1,auStack_1d8,0);
    if (-1 < iVar2) {
      if (*(int *)(*(long *)(param_1 + 0x10) + 0x10) == 10) {
        iVar2 = FUN_001def48(param_1,param_3,&local_1e8);
        FUN_001db7f8(&local_1e8);
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001dbbf0;
          uVar4 = 0xa8;
          goto LAB_001dbbcc;
        }
      }
      else {
        *(undefined8 *)(param_1 + 0x1868) = local_1e8;
        *(undefined4 *)(param_1 + 0x1870) = local_1e0;
      }
      iVar2 = (int)*(undefined8 *)(param_2 + 0x18) - (int)uVar4;
      goto LAB_001dbbf0;
    }
    if (_gnutls_log_level < 3) goto LAB_001dbbf0;
    uVar4 = 0x99;
  }
LAB_001dbbcc:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh_common.c","_gnutls_gen_dh_common_client_kx_int",uVar4);
LAB_001dbbf0:
  FUN_00153bdc(lVar1);
  return iVar2;
}

