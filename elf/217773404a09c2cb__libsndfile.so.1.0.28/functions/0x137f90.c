// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00137f90
// address: 0x137f90
// body: available
// range: 0x137f90-0x138083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00137f90(long param_1,int param_2,long param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  
  puVar3 = *(undefined8 **)(param_1 + 0x3080);
  if (puVar3 == (undefined8 *)0x0) {
    lVar2 = 0;
  }
  else {
    if ((-1 < *(long *)(param_1 + 0x3038)) && (lVar2 = *(long *)(param_1 + 0x3030), -1 < lVar2)) {
      if (param_3 == 0) {
        FUN_0012eaf4(param_1,lVar2,0);
        *(undefined4 *)(puVar3 + 4) = 0;
        (*(code *)*puVar3)(param_1,puVar3);
        *(undefined4 *)((long)puVar3 + 0x24) = 0;
        return 0;
      }
      if ((-1 < param_3) &&
         (iVar4 = *(int *)(puVar3 + 3), param_3 <= iVar4 * *(int *)((long)puVar3 + 0x1c))) {
        iVar1 = 0;
        if ((long)iVar4 != 0) {
          iVar1 = (int)(param_3 / (long)iVar4);
        }
        iVar4 = (int)param_3 - iVar1 * iVar4;
        if (param_2 == 0x10) {
          FUN_0012eaf4(param_1,lVar2 + *(int *)((long)puVar3 + 0x14) * iVar1,0);
          *(int *)(puVar3 + 4) = iVar1;
          (*(code *)*puVar3)(param_1,puVar3);
          *(int *)((long)puVar3 + 0x24) = iVar4;
          return (long)(iVar4 + *(int *)(puVar3 + 3) * iVar1);
        }
      }
    }
    lVar2 = -1;
    *(undefined4 *)(param_1 + 0x2f88) = 0x28;
  }
  return lVar2;
}

