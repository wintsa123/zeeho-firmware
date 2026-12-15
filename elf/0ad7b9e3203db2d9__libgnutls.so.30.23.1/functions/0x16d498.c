// 功能：功能未能确认；可见对 _gnutls_mac_to_entry、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_store_commitment
// address: 0x16d498
// body: available
// range: 0x16d498-0x16d687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_store_commitment
              (char *param_1,undefined **param_2,undefined8 param_3,undefined8 param_4,
              undefined4 param_5,long param_6,undefined8 param_7,uint param_8)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  char acStack_200 [512];
  
  lVar2 = _gnutls_mac_to_entry(param_5);
  if (lVar2 == 0) {
    iVar1 = -0x145;
    if (_gnutls_log_level < 3) {
      return -0x145;
    }
    uVar3 = 0x264;
LAB_0016d4fc:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-tofu.c","gnutls_store_commitment",uVar3);
    return iVar1;
  }
  if (((param_8 & 1) == 0) && (*(int *)(lVar2 + 0x30) != 0)) {
    iVar1 = -0xd9;
    if (_gnutls_log_level < 3) {
      return -0xd9;
    }
    uVar3 = 0x267;
    goto LAB_0016d4fc;
  }
  if (*(int *)(param_6 + 8) != *(int *)(lVar2 + 0x1c)) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 0x26a;
    goto LAB_0016d4fc;
  }
  if (param_1 == (char *)0x0 && param_2 == (undefined **)0x0) {
    param_1 = acStack_200;
    iVar1 = FUN_0015c148(param_1,0x200);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar3 = 0x271;
      goto LAB_0016d4fc;
    }
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"Configuration path: %s\n",param_1);
    }
    mkdir(param_1,0x1c0);
    iVar1 = FUN_0016d014(param_1);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar3 = 0x278;
      goto LAB_0016d4fc;
    }
  }
  else if (param_2 != (undefined **)0x0) goto LAB_0016d63c;
  param_2 = &PTR_FUN_00282ca0;
LAB_0016d63c:
  if (1 < _gnutls_log_level) {
    _gnutls_log(2,"Configuration file: %s\n",param_1);
  }
  (*(code *)param_2[1])(param_1,param_3,param_4,param_7,*(undefined4 *)(lVar2 + 0x18),param_6);
  return 0;
}

