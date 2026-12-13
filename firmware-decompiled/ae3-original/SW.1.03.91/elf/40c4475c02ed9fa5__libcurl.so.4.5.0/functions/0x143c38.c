// 功能：功能未能确认；可见对 SSL_shutdown、__errno_location 的调用。
// rea decompile_all
// name: FUN_00143c38
// address: 0x143c38
// body: available
// range: 0x143c38-0x143de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00143c38(long *param_1,int param_2)

{
  int iVar1;
  ulong e;
  int *piVar2;
  char *buf;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  char acStack_100 [256];
  
  lVar5 = *param_1;
  lVar3 = (long)param_2;
  if (*(int *)(lVar5 + 0xc1c) == 2) {
    SSL_shutdown(*(SSL **)(param_1[lVar3 * 3 + 0x53] + 8));
  }
  if (*(long *)(param_1[lVar3 * 3 + 0x53] + 8) == 0) {
    return 0;
  }
  buf = acStack_100;
switchD_00143d08_caseD_2:
  iVar1 = FUN_0012a6a4(*(undefined4 *)((long)param_1 + (lVar3 + 0x94) * 4 + 8),0xffffffff,0xffffffff
                       ,10000);
  if (iVar1 < 1) {
    if (iVar1 == 0) {
      FUN_00113d60(lVar5,"SSL shutdown timeout");
      uVar4 = 0;
    }
    else {
      piVar2 = __errno_location();
      uVar4 = 0xffffffff;
      FUN_00113d60(lVar5,"select/poll on SSL socket, errno: %d",*piVar2);
    }
    goto LAB_00143d6c;
  }
  ERR_clear_error();
  iVar1 = SSL_read(*(SSL **)(param_1[lVar3 * 3 + 0x53] + 8),buf,0x100);
  iVar1 = SSL_get_error(*(SSL **)(param_1[lVar3 * 3 + 0x53] + 8),iVar1);
  switch(iVar1) {
  default:
    e = ERR_get_error();
    lVar6 = *param_1;
    if (e == 0) {
      buf = (char *)FUN_00142dc0(iVar1);
    }
    else {
      ERR_error_string_n(e,buf,0x100);
    }
    piVar2 = __errno_location();
    FUN_00113d60(lVar6,"OpenSSL SSL_read on shutdown: %s, errno %d",buf,*piVar2);
  case 0:
  case 3:
  case 6:
    uVar4 = 0;
LAB_00143d6c:
    if ((*(byte *)(lVar5 + 0xf23) >> 2 & 1) != 0) {
      SSL_get_shutdown(*(SSL **)(param_1[lVar3 * 3 + 0x53] + 8));
    }
    SSL_free(*(SSL **)(param_1[lVar3 * 3 + 0x53] + 8));
    *(undefined8 *)(param_1[lVar3 * 3 + 0x53] + 8) = 0;
    return uVar4;
  case 2:
    goto switchD_00143d08_caseD_2;
  }
}

