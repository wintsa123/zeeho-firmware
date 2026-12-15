// 功能：功能未能确认；函数体调用了 FUN_0014391c、FUN_0013c448。
// rea decompile_all
// name: FUN_0013c514
// address: 0x13c514
// body: available
// range: 0x13c514-0x13c6c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0013c514(long param_1,short *param_2,short *param_3,short *param_4,short *param_5,int param_6,
            int param_7)

{
  short sVar1;
  short sVar2;
  long *plVar3;
  undefined8 uVar4;
  short *psVar5;
  short *psVar6;
  short local_14;
  
  psVar5 = (short *)(*(long *)(param_1 + 8) + *(long *)(*(long *)(param_1 + 8) + 8) * 8 + 0x10);
  if (param_7 <= param_6) {
    FUN_0014391c("pixman_region_intersect_o","The expression y1 < y2 was false");
  }
  if (param_2 == param_3 || param_4 == param_5) {
    FUN_0014391c("pixman_region_intersect_o","The expression r1 != r1_end && r2 != r2_end was false"
                );
  }
  do {
    sVar1 = *param_4;
    if (*param_4 < *param_2) {
      sVar1 = *param_2;
    }
    sVar2 = param_4[2];
    if (param_2[2] < param_4[2]) {
      sVar2 = param_2[2];
    }
    psVar6 = psVar5;
    if (sVar1 < sVar2) {
      plVar3 = *(long **)(param_1 + 8);
      if ((plVar3 == (long *)0x0) || (plVar3[1] == *plVar3)) {
        uVar4 = FUN_0013c448(param_1,1);
        if ((int)uVar4 == 0) {
          return uVar4;
        }
        psVar5 = (short *)(*(long *)(param_1 + 8) + *(long *)(*(long *)(param_1 + 8) + 8) * 8 + 0x10
                          );
      }
      local_14 = (short)param_6;
      psVar6 = psVar5 + 4;
      *psVar5 = sVar1;
      psVar5[1] = local_14;
      psVar5[2] = sVar2;
      psVar5[3] = (short)param_7;
      *(long *)(*(long *)(param_1 + 8) + 8) = *(long *)(*(long *)(param_1 + 8) + 8) + 1;
      if (**(long **)(param_1 + 8) < (*(long **)(param_1 + 8))[1]) {
        FUN_0014391c("pixman_region_intersect_o",
                     "The expression region->data->numRects <= region->data->size was false");
      }
    }
    if (param_2[2] == sVar2) {
      param_2 = param_2 + 4;
    }
    if (param_4[2] == sVar2) {
      param_4 = param_4 + 4;
    }
    psVar5 = psVar6;
  } while (param_2 != param_3 && param_4 != param_5);
  return 1;
}

