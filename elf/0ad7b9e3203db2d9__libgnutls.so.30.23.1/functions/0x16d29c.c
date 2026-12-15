// 功能：功能未能确认；可见对 _gnutls_log、mkdir 的调用。
// rea decompile_all
// name: gnutls_store_pubkey
// address: 0x16d29c
// body: available
// range: 0x16d29c-0x16d497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_store_pubkey(char *param_1,undefined **param_2,undefined8 param_3,undefined8 param_4,
                       int param_5,undefined8 *param_6,undefined8 param_7)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_210;
  undefined4 local_208;
  char acStack_200 [512];
  
  local_210 = 0;
  local_208 = 0;
  if (param_1 == (char *)0x0 && param_2 == (undefined **)0x0) {
    param_1 = acStack_200;
    iVar2 = FUN_0015c148(param_1,0x200);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar3 = 0x20c;
      goto LAB_0016d314;
    }
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"Configuration path: %s\n",param_1);
    }
    mkdir(param_1,0x1c0);
    iVar2 = FUN_0016d014(param_1);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar3 = 0x213;
      goto LAB_0016d314;
    }
LAB_0016d3c0:
    param_2 = &PTR_FUN_00282ca0;
  }
  else if (param_2 == (undefined **)0x0) goto LAB_0016d3c0;
  if (param_5 == 1) {
    iVar2 = FUN_00182a5c(param_6,&local_210);
    bVar1 = true;
    if (-1 < iVar2) goto LAB_0016d440;
    FUN_0016c548(&local_210);
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar3 = 0x223;
  }
  else {
    if (param_5 == 3) {
      local_210 = *param_6;
      bVar1 = false;
      local_208 = *(undefined4 *)(param_6 + 1);
LAB_0016d440:
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"Configuration file: %s\n",param_1);
      }
      (*(code *)*param_2)(param_1,param_3,param_4,param_7,&local_210);
      if (bVar1) {
        FUN_0016c548(&local_210);
      }
      return 0;
    }
    iVar2 = -0x3d;
    if (_gnutls_log_level < 3) {
      return -0x3d;
    }
    uVar3 = 0x22e;
  }
LAB_0016d314:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-tofu.c","gnutls_store_pubkey",uVar3);
  return iVar2;
}

