// 功能：功能未能确认；通过 param_1 + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: readeither
// address: 0x10819c
// body: available
// range: 0x10819c-0x1082bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * readeither(long param_1,void *param_2)

{
  int iVar1;
  void *__ptr;
  int *piVar2;
  undefined1 auStack_40 [64];
  
  if (param_2 == (void *)0x0) {
    __ptr = (void *)FUN_00104e84(0x410);
  }
  else {
    FUN_00106358(param_2,1);
    __ptr = param_2;
  }
  if (DAT_0011e958 == (int *)0x0) goto LAB_00108258;
  if (*DAT_0011e958 != DAT_0011e960) {
    DAT_0011e958 = (int *)0x0;
  }
  while( true ) {
    iVar1 = (**(code **)(param_1 + 0x28))(param_1,&DAT_0011e968,__ptr,auStack_40);
    if ((iVar1 != 0) &&
       (piVar2 = (int *)(**(code **)(param_1 + 0x30))(param_1,DAT_0011e958,__ptr,auStack_40),
       piVar2 != (int *)0x0)) break;
LAB_00108258:
    DAT_0011e958 = (int *)0x0;
    while( true ) {
      iVar1 = (**(code **)(param_1 + 0x18))(param_1,&DAT_0011e968);
      if (iVar1 == 0) {
        if (param_2 == (void *)0x0) {
          free(__ptr);
        }
        return (int *)0x0;
      }
      if (DAT_0011e950 == 0) break;
      piVar2 = (int *)(**(code **)(param_1 + 0x20))(param_1,__ptr);
      if (piVar2 != (int *)0x0) {
        return piVar2;
      }
    }
  }
  if (DAT_0011e958 == (int *)0x0) {
    DAT_0011e960 = *piVar2;
    DAT_0011e958 = piVar2;
  }
  return piVar2;
}

