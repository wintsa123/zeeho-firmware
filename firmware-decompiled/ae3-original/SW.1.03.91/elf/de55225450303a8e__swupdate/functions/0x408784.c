// 功能：功能未能确认；可见对 inflate、snprintf 的调用。
// rea decompile_all
// name: FUN_00408784
// address: 0x408784
// body: available
// range: 0x408784-0x4088c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00408784(undefined8 *param_1,long param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  char acStack_800 [2048];
  
  plVar4 = (long *)param_1[2];
  plVar4[3] = param_2;
  *(int *)(plVar4 + 4) = param_3;
  while( true ) {
    if ((int)plVar4[1] == 0) {
      uVar3 = (*(code *)*param_1)(param_1[1],param_1 + 3,0x4000);
      iVar2 = (int)uVar3;
      if (iVar2 < 0) {
        return uVar3;
      }
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x803) = 1;
      }
      *plVar4 = (long)(param_1 + 3);
      *(int *)(plVar4 + 1) = iVar2;
    }
    if (*(char *)(param_1 + 0x803) != '\0') {
      return 0;
    }
    iVar2 = inflate(plVar4,0);
    uVar1 = param_3 - (int)plVar4[4];
    if (iVar2 == 1) {
      *(undefined1 *)(param_1 + 0x803) = 1;
      return (ulong)uVar1;
    }
    if (iVar2 != 0 && iVar2 != -5) break;
    if (uVar1 != 0) {
      return (ulong)uVar1;
    }
  }
  if (0 < DAT_004374f8) {
    if (DAT_004374f8 < 4) {
      snprintf(acStack_800,0x800,"ERROR : inflate failed (returned %d)",iVar2);
    }
    else {
      snprintf(acStack_800,0x800,"ERROR %s : %s : %d : inflate failed (returned %d)",
               "core/cpio_utils.c","gunzip_step",0x121,iVar2);
    }
    FUN_0040a164(4,0,1,acStack_800);
  }
  return 0xffffffff;
}

