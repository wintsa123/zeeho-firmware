// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: md5_append
// address: 0x382900
// body: available
// range: 0x382900-0x382a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3829b8 to 0x236400 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x382a24 to 0x381e24 FUN_00381e24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void md5_append(uint *param_1,void *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *param_1 >> 3 & 0x3f;
  if (0 < param_3) {
    uVar1 = param_3 * 8 + *param_1;
    *param_1 = uVar1;
    uVar2 = param_1[1] + (param_3 >> 0x1d);
    param_1[1] = uVar2;
    if (uVar1 < (uint)(param_3 * 8)) {
      param_1[1] = uVar2 + 1;
    }
    if (uVar4 == 0) {
      if (0x3f < param_3) goto LAB_003829f0;
LAB_003829a0:
      memcpy(param_1 + 6,param_2,(long)param_3);
      return;
    }
    if ((int)(uVar4 + param_3) < 0x41) {
      memcpy((void *)((long)param_1 + (long)(int)uVar4 + 0x18),param_2,(long)param_3);
      if (uVar4 + param_3 == 0x40) {
        FUN_00381e24(param_1,param_1 + 6);
        return;
      }
    }
    else {
      iVar3 = 0x40 - uVar4;
      memcpy((void *)((long)param_1 + (long)(int)uVar4 + 0x18),param_2,(long)iVar3);
      FUN_00381e24(param_1,param_1 + 6);
      param_2 = (void *)((long)param_2 + (long)iVar3);
      for (param_3 = param_3 - iVar3; 0x3f < param_3; param_3 = param_3 + -0x40) {
LAB_003829f0:
        FUN_00381e24(param_1,param_2);
        param_2 = (void *)((long)param_2 + 0x40);
      }
      if (param_3 != 0) goto LAB_003829a0;
    }
  }
  return;
}

