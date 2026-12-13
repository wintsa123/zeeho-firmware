// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001dd4ac
// address: 0x1dd4ac
// body: available
// range: 0x1dd4ac-0x1dd63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001dd4ac(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  int local_24;
  long local_20;
  undefined4 local_18;
  undefined1 auStack_10 [16];
  
  uVar3 = *(undefined8 *)(param_2 + 0x18);
  lVar2 = FUN_0014d620(param_1,4);
  if (lVar2 == 0) {
    iVar1 = -0x20;
    if (_gnutls_log_level < 3) {
      return -0x20;
    }
    uVar3 = 0x6e;
LAB_001dd4f4:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dhe_psk.c","gen_ecdhe_psk_client_kx",uVar3);
    return iVar1;
  }
  iVar1 = FUN_001df898(param_1,lVar2,&local_20,auStack_10,&local_24);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x72;
    goto LAB_001dd4f4;
  }
  iVar1 = FUN_0015e31c(param_2,0x10,local_20,local_18);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001dd5c8;
    uVar3 = 0x78;
  }
  else {
    iVar1 = FUN_001e3324(param_1,param_2,auStack_10);
    if (-1 < iVar1) {
      iVar1 = (int)*(undefined8 *)(param_2 + 0x18) - (int)uVar3;
      goto LAB_001dd5c8;
    }
    if (_gnutls_log_level < 3) goto LAB_001dd5c8;
    uVar3 = 0x7f;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dhe_psk.c","gen_ecdhe_psk_client_kx",uVar3);
LAB_001dd5c8:
  if (local_24 == 0) {
    return iVar1;
  }
  if (local_20 != 0) {
    (*(code *)gnutls_free)();
  }
  local_20 = 0;
  local_18 = 0;
  FUN_001dcf14(auStack_10);
  return iVar1;
}

