// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_00404d94
// address: 0x404d94
// body: available
// range: 0x404d94-0x404f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e046e8880161baec654cbca9efa934bb50a0c6963c4b5b1a83b2e2e51f4ea2c7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00404d94(long *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 auStack_10 [16];
  
  *param_1 = 0;
  param_1[1] = 0x2ffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  switch(param_2) {
  case 0:
    iVar1 = FUN_00403c8c(param_1,auStack_10);
    if (iVar1 != 0) goto switchD_00404dd8_default;
    param_1[3] = (long)FUN_00403c8c;
    pcVar3 = "gettimeofday";
    break;
  case 1:
    iVar1 = FUN_00403cd8(param_1,auStack_10);
    if (iVar1 != 0) goto switchD_00404dd8_default;
    param_1[3] = (long)FUN_00403cd8;
    pcVar3 = "clock";
    break;
  case 2:
    iVar1 = FUN_00403d3c(param_1,auStack_10);
    if (iVar1 == 0) {
      param_1[3] = (long)FUN_00403d3c;
      pcVar3 = "CLOCK_PROCESS_CPUTIME_ID/libc";
    }
    else {
      iVar1 = FUN_00403dc4(param_1,auStack_10);
      if (iVar1 != 0) goto switchD_00404dd8_default;
      param_1[3] = (long)FUN_00403dc4;
      pcVar3 = "getrusage";
    }
    break;
  case 3:
    iVar1 = FUN_00403d80(param_1,auStack_10);
    if (iVar1 != 0) goto switchD_00404dd8_default;
    param_1[3] = (long)FUN_00403d80;
    pcVar3 = "CLOCK_THREAD_CPUTIME_ID/libc";
    break;
  default:
    goto switchD_00404dd8_default;
  }
  param_1[2] = (long)pcVar3;
switchD_00404dd8_default:
  if (param_1[3] == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (*param_1 == 0) {
      *param_1 = 1;
    }
    *(undefined4 *)(param_1 + 1) = param_2;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    if (param_1[2] == 0) {
      param_1[2] = (long)"unknown";
    }
    iVar1 = 10;
    do {
      FUN_00404d50(param_1,auStack_10);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    uVar2 = 0;
  }
  return uVar2;
}

