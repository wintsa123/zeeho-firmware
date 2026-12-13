// 功能：功能未能确认；函数体调用了 FUN_001f3238、FUN_001f50bc。
// rea decompile_all
// name: FUN_001efd58
// address: 0x1efd58
// body: available
// range: 0x1efd58-0x1efed3 inclusive
// range: 0x1efee8-0x1eff03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001efd58(long param_1,long *param_2,long *param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  int *piVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  undefined4 local_14 [3];
  long local_8;
  
  local_14[0] = param_4;
  for (iVar7 = 0; iVar7 < *(int *)(*param_2 + 4); iVar7 = iVar7 + 1) {
    piVar2 = (int *)FUN_001f3238(param_2,iVar7);
    iVar8 = *piVar2;
    FUN_001f50bc((long *)(param_1 + 8));
    lVar6 = *(long *)(param_1 + 8);
    lVar6 = lVar6 + *(long *)(lVar6 + 0x10) + (long)iVar8 * 0x20;
    lVar3 = lVar6 + 8;
    FUN_001f3290(&local_8,lVar3);
                    /* try { // try from 001efde8 to 001efebf has its CatchHandler @ 001efed4 */
    FUN_001edebc(lVar3,param_3);
    lVar3 = FUN_001f324c(param_1 + 0x10,local_14[0]);
    if (*(int *)(lVar3 + 4) != -1) {
      puVar1 = (undefined8 *)(lVar6 + 0x10);
      for (iVar8 = 0; iVar8 < *(int *)(*param_3 + 4); iVar8 = iVar8 + 1) {
        piVar2 = (int *)FUN_001f3238(param_3,iVar8);
        lVar3 = FUN_001f351c(*puVar1,piVar2);
        if (lVar3 == 0) {
          piVar5 = (int *)(local_8 + *(long *)(local_8 + 0x10));
          piVar4 = (int *)FUN_001ecd78();
          lVar3 = (long)piVar4 - (long)piVar5 >> 2;
          while (0 < lVar3) {
            lVar6 = lVar3 >> 1;
            if (piVar5[lVar6] < *piVar2) {
              piVar5 = piVar5 + lVar6 + 1;
              lVar3 = (lVar3 - lVar6) + -1;
            }
            else {
              lVar3 = lVar6;
            }
          }
          if ((piVar4 == piVar5) || (*piVar2 < *piVar5)) {
            FUN_001f5300(puVar1,piVar2,local_14);
          }
        }
      }
    }
    FUN_001f3978(&local_8);
  }
  return;
}

