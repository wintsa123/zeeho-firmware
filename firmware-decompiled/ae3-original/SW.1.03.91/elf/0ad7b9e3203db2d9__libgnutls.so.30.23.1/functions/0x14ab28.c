// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0014ab28
// address: 0x14ab28
// body: available
// range: 0x14ab28-0x14ac8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014ab28(long param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long local_10;
  int local_8;
  undefined4 uStack_4;
  
  if (*(char *)(param_1 + 0x178) == '\0') {
    iVar2 = -10;
    if (_gnutls_log_level < 3) {
      return -10;
    }
    uVar4 = 0x114;
LAB_0014ab5c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00204b5a,"_gnutls_server_register_current_session",
                uVar4);
    return iVar2;
  }
  cVar1 = *(char *)(param_1 + 0xb0);
  if (cVar1 == '\0') {
    iVar2 = -10;
    if (_gnutls_log_level < 3) {
      return -10;
    }
    uVar4 = 0x119;
    goto LAB_0014ab5c;
  }
  iVar2 = FUN_0014e038(param_1,&local_10);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar4 = 0x11f;
    goto LAB_0014ab5c;
  }
  if ((*(code **)(param_1 + 0x608) != (code *)0x0) && (*(long *)(param_1 + 0x610) != 0)) {
    if ((local_10 == 0) || (local_8 == 0)) {
      iVar2 = -10;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00204b5a,"store_session",0xff);
      }
      goto LAB_0014ac5c;
    }
    iVar3 = (**(code **)(param_1 + 0x608))
                      (*(undefined8 *)(param_1 + 0x620),param_1 + 0x90,cVar1,local_10,
                       CONCAT44(uStack_4,local_8));
    iVar2 = 0;
    if (iVar3 == 0) goto LAB_0014ac5c;
  }
  iVar2 = -0x1e;
LAB_0014ac5c:
  if (local_10 == 0) {
    return iVar2;
  }
  (*(code *)gnutls_free)();
  return iVar2;
}

