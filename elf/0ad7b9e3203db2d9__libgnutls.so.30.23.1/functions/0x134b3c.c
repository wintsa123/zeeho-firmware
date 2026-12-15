// 功能：功能未能确认；可见对 gnutls_alert_send、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_bye
// address: 0x134b3c
// body: available
// range: 0x134b3c-0x134c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_bye(long param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x180);
  if (iVar1 == 1) {
LAB_00134bec:
    iVar1 = gnutls_alert_send(param_1,1,0);
    *(undefined4 *)(param_1 + 0x180) = 1;
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar2 = 0x12f;
      goto LAB_00134bb4;
    }
  }
  else {
    if (iVar1 == 0) {
      iVar1 = FUN_0013a8f4();
      *(undefined4 *)(param_1 + 0x180) = 0;
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar2 = 0x125;
        goto LAB_00134bb4;
      }
      goto LAB_00134bec;
    }
    if (iVar1 != 2) {
      iVar1 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar2 = 0x14b;
      goto LAB_00134bb4;
    }
  }
  *(undefined4 *)(param_1 + 0x180) = 2;
  if (param_2 == 0) {
    do {
      iVar1 = FUN_0013499c(param_1,0x15,0,0,0,*(undefined4 *)(param_1 + 0x734));
    } while (iVar1 == -0x26);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar2 = 0x143;
LAB_00134bb4:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","gnutls_bye",uVar2);
      return iVar1;
    }
    *(undefined1 *)(param_1 + 0x191) = 1;
  }
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined1 *)(param_1 + 0x192) = 1;
  return 0;
}

