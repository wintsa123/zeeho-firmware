// 功能：功能未能确认；函数体调用了 FUN_0014391c、FUN_0013f838。
// rea decompile_all
// name: FUN_0013fbc0
// address: 0x13fbc0
// body: available
// range: 0x13fbc0-0x14001f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0013fbc0(long param_1,int *param_2,int *param_3,int *param_4,int *param_5,int param_6,
            int param_7)

{
  int iVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (param_7 <= param_6) {
    FUN_0014391c("pixman_region_union_o","The expression y1 < y2 was false");
  }
  if (param_2 == param_3 || param_4 == param_5) {
    FUN_0014391c("pixman_region_union_o","The expression r1 != r1_end && r2 != r2_end was false");
  }
  iVar1 = *param_2;
  iVar5 = *param_4;
  piVar3 = (int *)(*(long *)(param_1 + 0x10) + *(long *)(*(long *)(param_1 + 0x10) + 8) * 0x10 +
                  0x10);
  if (iVar1 < iVar5) {
    iVar4 = param_2[2];
    param_2 = param_2 + 4;
    iVar5 = iVar1;
  }
  else {
    iVar4 = param_4[2];
    param_4 = param_4 + 4;
  }
  while (plVar2 = *(long **)(param_1 + 0x10), param_2 != param_3 && param_4 != param_5) {
    if (*param_2 < *param_4) {
      if (iVar4 < *param_2) {
        if ((plVar2 == (long *)0x0) || (plVar2[1] == *plVar2)) {
          iVar1 = FUN_0013f838(param_1,1);
          if (iVar1 == 0) {
            return 0;
          }
          piVar3 = (int *)(*(long *)(param_1 + 0x10) +
                           *(long *)(*(long *)(param_1 + 0x10) + 8) * 0x10 + 0x10);
        }
        *piVar3 = iVar5;
        piVar3[1] = param_6;
        piVar3[2] = iVar4;
        piVar3[3] = param_7;
        piVar3 = piVar3 + 4;
        *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + 1;
        if (**(long **)(param_1 + 0x10) < (*(long **)(param_1 + 0x10))[1]) {
          FUN_0014391c("pixman_region_union_o",
                       "The expression region->data->numRects <= region->data->size was false");
        }
        iVar5 = *param_2;
        iVar4 = param_2[2];
      }
      else if (iVar4 < param_2[2]) {
        iVar4 = param_2[2];
      }
      param_2 = param_2 + 4;
    }
    else {
      if (iVar4 < *param_4) {
        if ((plVar2 == (long *)0x0) || (plVar2[1] == *plVar2)) {
          iVar1 = FUN_0013f838(param_1,1);
          if (iVar1 == 0) {
            return 0;
          }
          piVar3 = (int *)(*(long *)(param_1 + 0x10) +
                           *(long *)(*(long *)(param_1 + 0x10) + 8) * 0x10 + 0x10);
        }
        *piVar3 = iVar5;
        piVar3[1] = param_6;
        piVar3[2] = iVar4;
        piVar3[3] = param_7;
        piVar3 = piVar3 + 4;
        *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + 1;
        if (**(long **)(param_1 + 0x10) < (*(long **)(param_1 + 0x10))[1]) {
          FUN_0014391c("pixman_region_union_o",
                       "The expression region->data->numRects <= region->data->size was false");
        }
        iVar5 = *param_4;
        iVar4 = param_4[2];
      }
      else if (iVar4 < param_4[2]) {
        iVar4 = param_4[2];
      }
      param_4 = param_4 + 4;
    }
  }
  if (param_2 == param_3) {
    for (; param_4 != param_5; param_4 = param_4 + 4) {
      if (iVar4 < *param_4) {
        plVar2 = *(long **)(param_1 + 0x10);
        if ((plVar2 == (long *)0x0) || (plVar2[1] == *plVar2)) {
          iVar1 = FUN_0013f838(param_1,1);
          if (iVar1 == 0) {
            return 0;
          }
          piVar3 = (int *)(*(long *)(param_1 + 0x10) +
                           *(long *)(*(long *)(param_1 + 0x10) + 8) * 0x10 + 0x10);
        }
        *piVar3 = iVar5;
        piVar3[1] = param_6;
        piVar3[2] = iVar4;
        piVar3[3] = param_7;
        piVar3 = piVar3 + 4;
        *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + 1;
        if (**(long **)(param_1 + 0x10) < (*(long **)(param_1 + 0x10))[1]) {
          FUN_0014391c("pixman_region_union_o",
                       "The expression region->data->numRects <= region->data->size was false");
        }
        iVar5 = *param_4;
        iVar4 = param_4[2];
      }
      else if (iVar4 < param_4[2]) {
        iVar4 = param_4[2];
      }
    }
  }
  else {
    do {
      if (iVar4 < *param_2) {
        plVar2 = *(long **)(param_1 + 0x10);
        if ((plVar2 == (long *)0x0) || (plVar2[1] == *plVar2)) {
          iVar1 = FUN_0013f838(param_1,1);
          if (iVar1 == 0) {
            return 0;
          }
          piVar3 = (int *)(*(long *)(param_1 + 0x10) +
                           *(long *)(*(long *)(param_1 + 0x10) + 8) * 0x10 + 0x10);
        }
        *piVar3 = iVar5;
        piVar3[1] = param_6;
        piVar3[2] = iVar4;
        piVar3[3] = param_7;
        piVar3 = piVar3 + 4;
        *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + 1;
        if (**(long **)(param_1 + 0x10) < (*(long **)(param_1 + 0x10))[1]) {
          FUN_0014391c("pixman_region_union_o",
                       "The expression region->data->numRects <= region->data->size was false");
        }
        iVar5 = *param_2;
        iVar4 = param_2[2];
      }
      else if (iVar4 < param_2[2]) {
        iVar4 = param_2[2];
      }
      param_2 = param_2 + 4;
    } while (param_3 != param_2);
  }
  plVar2 = *(long **)(param_1 + 0x10);
  if ((plVar2 == (long *)0x0) || (plVar2[1] == *plVar2)) {
    iVar1 = FUN_0013f838(param_1,1);
    if (iVar1 == 0) {
      return 0;
    }
    piVar3 = (int *)(*(long *)(param_1 + 0x10) + *(long *)(*(long *)(param_1 + 0x10) + 8) * 0x10 +
                    0x10);
  }
  *piVar3 = iVar5;
  piVar3[1] = param_6;
  piVar3[2] = iVar4;
  piVar3[3] = param_7;
  *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + 1;
  if (**(long **)(param_1 + 0x10) < (*(long **)(param_1 + 0x10))[1]) {
    FUN_0014391c("pixman_region_union_o",
                 "The expression region->data->numRects <= region->data->size was false");
  }
  return 1;
}

