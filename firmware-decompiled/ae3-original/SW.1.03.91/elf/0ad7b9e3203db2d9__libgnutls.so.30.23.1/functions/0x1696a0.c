// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_pubkey_import_gost_raw
// address: 0x1696a0
// body: available
// range: 0x1696a0-0x16981f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
gnutls_pubkey_import_gost_raw
          (long param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined8 *param_5,
          undefined8 *param_6)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_1 == 0) {
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_import_gost_raw",0x620);
    return 0xffffffce;
  }
  iVar3 = FUN_0015388c(param_3);
  if (iVar3 == 0) {
    return 0xfffffebb;
  }
  if (param_4 == 0) {
    param_4 = FUN_00153918();
  }
  lVar1 = param_1 + 8;
  FUN_00153b74(lVar1);
  FUN_00153b68(lVar1);
  uVar2 = *(undefined4 *)(param_5 + 1);
  uVar5 = *param_5;
  *(undefined4 *)(param_1 + 0x94) = param_2;
  *(int *)(param_1 + 0x9c) = param_4;
  iVar4 = FUN_001522a0(lVar1,uVar5,uVar2);
  if (iVar4 == 0) {
    uVar2 = *(undefined4 *)(param_6 + 1);
    uVar5 = *param_6;
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    iVar4 = FUN_001522a0(param_1 + 0x10,uVar5,uVar2);
    if (iVar4 == 0) {
      *(int *)(param_1 + 0x1d8) = iVar3;
      *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
      return 0;
    }
    if (_gnutls_log_level < 3) goto LAB_001697b4;
    uVar5 = 0x63b;
  }
  else {
    if (_gnutls_log_level < 3) goto LAB_001697b4;
    uVar5 = 0x633;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_import_gost_raw",uVar5);
LAB_001697b4:
  FUN_00153b74(lVar1);
  return 0xffffffe9;
}

