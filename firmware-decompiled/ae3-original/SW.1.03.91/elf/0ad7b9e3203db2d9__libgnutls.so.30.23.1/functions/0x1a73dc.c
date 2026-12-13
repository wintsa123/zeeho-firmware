// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_privkey_import_gost_raw
// address: 0x1a73dc
// body: available
// range: 0x1a73dc-0x1a75cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_privkey_import_gost_raw
              (long param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined8 *param_5,
              undefined8 *param_6,undefined8 *param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_1 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_import_gost_raw",0x4cd);
    return -0x32;
  }
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  uVar1 = FUN_0015388c(param_3);
  *(undefined4 *)(param_1 + 0x1d0) = uVar1;
  if (param_4 == 0) {
    param_4 = FUN_00153918();
  }
  uVar1 = *(undefined4 *)(param_5 + 1);
  uVar3 = *param_5;
  *(int *)(param_1 + 0x94) = param_4;
  iVar2 = FUN_001522a0(param_1,uVar3,uVar1);
  if (iVar2 == 0) {
    uVar1 = *(undefined4 *)(param_6 + 1);
    uVar3 = *param_6;
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
    iVar2 = FUN_001522a0(param_1 + 8,uVar3,uVar1);
    if (iVar2 == 0) {
      uVar1 = *(undefined4 *)(param_7 + 1);
      uVar3 = *param_7;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      iVar2 = FUN_001522a0(param_1 + 0x10,uVar3,uVar1);
      if (iVar2 == 0) {
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
        iVar2 = FUN_001a55c0(*(undefined4 *)(param_1 + 0x1d0),param_1);
        if (-1 < iVar2) {
          return 0;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_import_gost_raw",
                      0x4f4);
        }
        goto LAB_001a74ac;
      }
      if (2 < _gnutls_log_level) {
        uVar3 = 0x4eb;
        goto LAB_001a74c8;
      }
    }
    else if (2 < _gnutls_log_level) {
      uVar3 = 0x4e3;
      goto LAB_001a74c8;
    }
  }
  else if (2 < _gnutls_log_level) {
    uVar3 = 0x4db;
LAB_001a74c8:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_import_gost_raw",uVar3);
  }
  iVar2 = -0x17;
LAB_001a74ac:
  FUN_00153bdc(param_1);
  FUN_00153b74(param_1);
  return iVar2;
}

