// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d1dbc
// address: 0x1d1dbc
// body: available
// range: 0x1d1dbc-0x1d1f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d1dbc(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long local_38;
  long local_30;
  int local_28;
  undefined1 auStack_20 [8];
  undefined8 local_18;
  long local_8;
  
  if ((((*(int *)(param_1 + 0x1940) != 1) || (lVar3 = *(long *)(param_1 + 0x1938), lVar3 == 0)) ||
      (iVar1 = FUN_0014cd68(param_1,1,&local_38), iVar1 < 0)) || (*(int *)(local_38 + 0x10) == 0)) {
    return 0;
  }
  iVar1 = FUN_0013df3c(param_1,0x16,1,auStack_20);
  if (iVar1 < 0) {
    if (iVar1 == -0x34 || iVar1 == -0x1c) {
      return iVar1;
    }
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","status_request.c","_gnutls_recv_server_certificate_status",
                0x1c9);
    return iVar1;
  }
  *(undefined4 *)(local_38 + 0x10) = 0;
  if (local_8 != 0) {
    iVar1 = FUN_001d1bf8(param_1,local_18,local_8,&local_30);
    if (iVar1 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","status_request.c",
                    "_gnutls_recv_server_certificate_status",0x1d7);
      }
      goto LAB_001d1ef4;
    }
    if ((local_30 != 0) && (local_28 != 0)) {
      plVar2 = (long *)(*(code *)gnutls_malloc)(0x10);
      *(long **)(lVar3 + 0x38) = plVar2;
      if (plVar2 == (long *)0x0) {
        iVar1 = -0x19;
        goto LAB_001d1ef4;
      }
      *plVar2 = local_30;
      *(int *)(plVar2 + 1) = local_28;
      *(undefined4 *)(lVar3 + 0x40) = 1;
    }
  }
  iVar1 = 0;
LAB_001d1ef4:
  FUN_0015ce04(auStack_20);
  return iVar1;
}

