// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: FUN_00165b0c
// address: 0x165b0c
// body: available
// range: 0x165b0c-0x165cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00165b0c(long param_1,long param_2,undefined8 *param_3,undefined8 param_4,undefined8 param_5
                )

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  void *local_10;
  uint local_8;
  
  if (param_2 == 0) {
    iVar3 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x56b;
LAB_00165b40:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","privkey_sign_prehashed",uVar4);
    return iVar3;
  }
  if (*(int *)(param_2 + 0x10) == 0x24) {
    iVar3 = FUN_001658fc();
    return iVar3;
  }
  cVar2 = FUN_001e5e78(*(undefined4 *)(param_1 + 4));
  if (cVar2 != '\0') {
    iVar3 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x575;
    goto LAB_00165b40;
  }
  local_10 = (void *)(*(code *)gnutls_malloc)(*(undefined4 *)(param_3 + 1));
  if (local_10 == (void *)0x0) {
    iVar3 = -0x19;
    if (_gnutls_log_level < 3) {
      return -0x19;
    }
    uVar4 = 0x57a;
    local_10 = (void *)0x0;
    goto LAB_00165b40;
  }
  local_8 = *(uint *)(param_3 + 1);
  memcpy(local_10,(void *)*param_3,(ulong)local_8);
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  uVar4 = _gnutls_mac_to_entry(*(undefined4 *)(param_2 + 0x18));
  iVar3 = FUN_00154fc8(uVar1,uVar4,&local_10);
  if (iVar3 < 0) {
    if (_gnutls_log_level < 3) goto LAB_00165c88;
    uVar4 = 0x582;
  }
  else {
    iVar3 = FUN_001658fc(param_1,param_2,&local_10,param_4,param_5);
    if (-1 < iVar3) {
      iVar3 = 0;
      goto LAB_00165c88;
    }
    if (_gnutls_log_level < 3) goto LAB_00165c88;
    uVar4 = 0x58b;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","privkey_sign_prehashed",uVar4);
LAB_00165c88:
  FUN_00164924(&local_10);
  return iVar3;
}

