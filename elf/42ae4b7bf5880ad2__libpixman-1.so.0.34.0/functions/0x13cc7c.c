// 功能：功能未能确认；函数体调用了 FUN_0014391c、FUN_0013c448。
// rea decompile_all
// name: FUN_0013cc7c
// address: 0x13cc7c
// body: available
// range: 0x13cc7c-0x13cfbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0013cc7c(long param_1,short *param_2,short *param_3,short *param_4,short *param_5,int param_6,
            int param_7)

{
  short sVar1;
  short sVar3;
  short sVar2;
  int iVar4;
  long *plVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  short sVar9;
  short sVar10;
  
  sVar9 = *param_2;
  if (param_7 <= param_6) {
    FUN_0014391c("pixman_region_subtract_o","The expression y1 < y2 was false");
  }
  if (param_2 == param_3 || param_4 == param_5) {
    FUN_0014391c("pixman_region_subtract_o","The expression r1 != r1_end && r2 != r2_end was false")
    ;
  }
  psVar6 = (short *)(*(long *)(param_1 + 8) + *(long *)(*(long *)(param_1 + 8) + 8) * 8 + 0x10);
  do {
    sVar10 = param_4[2];
    sVar2 = (short)param_6;
    sVar3 = (short)param_7;
    psVar7 = psVar6;
    psVar8 = param_2;
    if (sVar9 < sVar10) {
      sVar1 = param_2[2];
      if (sVar9 < *param_4) {
        if (*param_4 < sVar1) {
          plVar5 = *(long **)(param_1 + 8);
          if ((plVar5 == (long *)0x0) || (plVar5[1] == *plVar5)) {
            iVar4 = FUN_0013c448(param_1,1);
            if (iVar4 == 0) {
              return 0;
            }
            psVar6 = (short *)(*(long *)(param_1 + 8) + *(long *)(*(long *)(param_1 + 8) + 8) * 8 +
                              0x10);
          }
          *psVar6 = sVar9;
          psVar7 = psVar6 + 4;
          psVar6[1] = sVar2;
          psVar6[2] = *param_4;
          psVar6[3] = sVar3;
          *(long *)(*(long *)(param_1 + 8) + 8) = *(long *)(*(long *)(param_1 + 8) + 8) + 1;
          if (**(long **)(param_1 + 8) < (*(long **)(param_1 + 8))[1]) {
            FUN_0014391c("pixman_region_subtract_o",
                         "The expression region->data->numRects <= region->data->size was false");
          }
          sVar9 = param_4[2];
          if (sVar9 < param_2[2]) goto LAB_0013cd30;
        }
        else if (sVar9 < sVar1) {
          plVar5 = *(long **)(param_1 + 8);
          if ((plVar5 == (long *)0x0) || (plVar5[1] == *plVar5)) {
            iVar4 = FUN_0013c448(param_1,1);
            if (iVar4 == 0) {
              return 0;
            }
            psVar6 = (short *)(*(long *)(param_1 + 8) + *(long *)(*(long *)(param_1 + 8) + 8) * 8 +
                              0x10);
          }
          *psVar6 = sVar9;
          psVar7 = psVar6 + 4;
          psVar6[1] = sVar2;
          psVar6[2] = param_2[2];
          psVar6[3] = sVar3;
          *(long *)(*(long *)(param_1 + 8) + 8) = *(long *)(*(long *)(param_1 + 8) + 8) + 1;
          if (**(long **)(param_1 + 8) < (*(long **)(param_1 + 8))[1]) {
            FUN_0014391c("pixman_region_subtract_o",
                         "The expression region->data->numRects <= region->data->size was false");
          }
        }
        psVar8 = param_2 + 4;
        psVar6 = psVar7;
        sVar10 = sVar9;
        if (param_3 == psVar8) {
LAB_0013cf04:
          psVar7 = psVar6;
          psVar8 = param_3;
          sVar9 = sVar10;
        }
        else {
          sVar9 = param_2[4];
        }
      }
      else if (sVar10 < sVar1) {
        param_4 = param_4 + 4;
        sVar9 = sVar10;
      }
      else {
        if (param_3 == param_2 + 4) goto LAB_0013cf04;
        psVar8 = param_2 + 4;
        sVar9 = param_2[4];
      }
    }
    else {
LAB_0013cd30:
      param_4 = param_4 + 4;
    }
    psVar6 = psVar7;
    param_2 = psVar8;
    if (psVar8 == param_3 || param_4 == param_5) {
      do {
        if (psVar8 == param_3) {
          return 1;
        }
        if (psVar8[2] <= sVar9) {
          FUN_0014391c("pixman_region_subtract_o","The expression x1 < r1->x2 was false");
        }
        plVar5 = *(long **)(param_1 + 8);
        if ((plVar5 == (long *)0x0) || (plVar5[1] == *plVar5)) {
          iVar4 = FUN_0013c448(param_1,1);
          if (iVar4 == 0) {
            return 0;
          }
          psVar7 = (short *)(*(long *)(param_1 + 8) + *(long *)(*(long *)(param_1 + 8) + 8) * 8 +
                            0x10);
        }
        *psVar7 = sVar9;
        psVar6 = psVar7 + 4;
        psVar7[1] = sVar2;
        psVar7[2] = psVar8[2];
        psVar7[3] = sVar3;
        *(long *)(*(long *)(param_1 + 8) + 8) = *(long *)(*(long *)(param_1 + 8) + 8) + 1;
        if (**(long **)(param_1 + 8) < (*(long **)(param_1 + 8))[1]) {
          FUN_0014391c("pixman_region_subtract_o",
                       "The expression region->data->numRects <= region->data->size was false");
        }
        psVar8 = psVar8 + 4;
        psVar7 = psVar6;
        if (param_3 != psVar8) {
          sVar9 = *psVar8;
        }
      } while( true );
    }
  } while( true );
}

