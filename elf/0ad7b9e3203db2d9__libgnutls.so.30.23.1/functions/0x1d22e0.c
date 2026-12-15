// 功能：功能未能确认；可见对 gnutls_buffer_append_data、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d22e0
// address: 0x1d22e0
// body: available
// range: 0x1d22e0-0x1d245f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d22e0(int *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_20 [32];
  
  if (*param_1 == 2) {
    lVar3 = FUN_001e5850();
    iVar1 = FUN_001d2270(param_1);
    if ((iVar1 != 0) && ((lVar3 == 0 || (*(char *)(lVar3 + 0x1e) != '\0')))) {
      iVar2 = FUN_001e5924(param_1,auStack_20,0x20);
      if (0 < iVar2) {
        iVar1 = FUN_0015e31c(param_2,8,auStack_20,(long)iVar2);
        if (-1 < iVar1) {
          return iVar2 + 2;
        }
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar4 = 0xb9;
        goto LAB_001d2390;
      }
    }
LAB_001d2318:
    iVar1 = 0;
  }
  else {
    lVar3 = *(long *)(param_1 + 0x3e);
    if (lVar3 == 0) {
      iVar1 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar4 = 0xbf;
    }
    else {
      if (*(char *)(lVar3 + 0x1e) == '\0') goto LAB_001d2318;
      iVar1 = gnutls_buffer_append_data(param_2,lVar3 + 0x10,1);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar4 = 0xc9;
      }
      else {
        iVar1 = gnutls_buffer_append_data(param_2,lVar3 + 0x11,1);
        if (-1 < iVar1) {
          return 2;
        }
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar4 = 0xcd;
      }
    }
LAB_001d2390:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","supported_versions.c","supported_versions_send_params",
                uVar4);
  }
  return iVar1;
}

