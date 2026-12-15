// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0013cc1c
// address: 0x13cc1c
// body: available
// range: 0x13cc1c-0x13cd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013cc1c(long param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  
  if (*(code **)(param_1 + 0x628) == (code *)0x0) {
    return 0;
  }
  iVar1 = (**(code **)(param_1 + 0x628))();
  if (iVar1 == -0x34 || iVar1 == -0x1c) {
    iVar4 = -0x4e3;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_user_hello_func",0x1f6);
    }
  }
  else {
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar3 = 0x1f9;
      goto LAB_0013cd14;
    }
    iVar4 = 0;
  }
  if (*(char *)(param_1 + 0x1b0) != '\0') {
    return iVar4;
  }
  lVar2 = FUN_001e5850(param_1);
  lVar5 = *(long *)(param_1 + 0xf8);
  if (*(char *)(lVar5 + 0x1e) != '\0') {
    if (lVar2 == 0) {
      return iVar4;
    }
    if (*(char *)(lVar2 + 0x1e) != '\0') {
      return iVar4;
    }
  }
  iVar1 = FUN_0013cae8(param_1,param_2,param_3,0);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x20e;
  }
  else {
    if (lVar5 == *(long *)(param_1 + 0xf8)) {
      return iVar4;
    }
    iVar1 = FUN_0013c9f0(param_1,*(undefined4 *)(*(long *)(param_1 + 0xf8) + 8));
    if (-1 < iVar1) {
      return iVar4;
    }
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x217;
  }
LAB_0013cd14:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","_gnutls_user_hello_func",uVar3);
  return iVar1;
}

