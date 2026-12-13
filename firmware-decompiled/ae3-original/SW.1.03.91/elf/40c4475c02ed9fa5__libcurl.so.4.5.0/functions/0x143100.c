// 功能：功能未能确认；可见对 ERR_clear_error、SSL_read 的调用。
// rea decompile_all
// name: FUN_00143100
// address: 0x143100
// body: available
// range: 0x143100-0x143213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00143100(undefined8 *param_1,int param_2,void *param_3,ulong param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  ulong e;
  int *piVar3;
  char *buf;
  long lVar4;
  undefined8 uVar5;
  char acStack_100 [256];
  
  ERR_clear_error();
  if (0x7fffffff < param_4) {
    param_4 = 0x7fffffff;
  }
  iVar1 = SSL_read(*(SSL **)(param_1[(long)param_2 * 3 + 0x53] + 8),param_3,(int)param_4);
  lVar4 = (long)iVar1;
  if (lVar4 < 1) {
    iVar1 = SSL_get_error(*(SSL **)(param_1[(long)param_2 * 3 + 0x53] + 8),iVar1);
    switch(iVar1) {
    case 0:
    case 6:
      goto switchD_0014318c_caseD_0;
    default:
      e = ERR_get_error();
      if (-1 < lVar4 && e == 0) {
        return 0;
      }
      uVar5 = *param_1;
      if (e == 0) {
        buf = (char *)FUN_00142dc0(iVar1);
      }
      else {
        buf = acStack_100;
        ERR_error_string_n(e,buf,0x100);
      }
      piVar3 = __errno_location();
      FUN_00113d60(uVar5,"OpenSSL SSL_read: %s, errno %d",buf,*piVar3);
      uVar2 = 0x38;
      break;
    case 2:
    case 3:
      uVar2 = 0x51;
    }
    lVar4 = -1;
    *param_5 = uVar2;
  }
switchD_0014318c_caseD_0:
  return lVar4;
}

