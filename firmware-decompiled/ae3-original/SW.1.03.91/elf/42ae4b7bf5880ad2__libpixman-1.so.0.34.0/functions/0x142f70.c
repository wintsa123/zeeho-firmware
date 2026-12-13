// 功能：功能未能确认；可见对 pixman_rasterize_trapezoid、pixman_image_create_bits 的调用。
// rea decompile_all
// name: pixman_composite_trapezoids
// address: 0x142f70
// body: available
// range: 0x142f70-0x1432e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x142fd4 to 0x14391c FUN_0014391c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1431d4 to 0x107fa0 pixman_image_unref (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pixman_composite_trapezoids
               (uint param_1,long param_2,long param_3,ulong param_4,int param_5,int param_6,
               undefined4 param_7,undefined4 param_8,int param_9,int *param_10)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  
  if (((uint)(param_4 >> 0x10) & 0xff) != 1) {
    FUN_0014391c("pixman_composite_trapezoids",
                 "The expression PIXMAN_FORMAT_TYPE (mask_format) == PIXMAN_TYPE_A was false");
    return;
  }
  if (0 < param_9) {
    FUN_00138e9c(param_2);
    FUN_00138e9c(param_3);
    if ((((param_1 == 0xc) && ((*(uint *)(param_2 + 0x88) >> 0xd & 1) != 0)) &&
        ((int)param_4 == *(int *)(param_3 + 0x8c))) && (*(int *)(param_3 + 0x24) == 0)) {
      piVar8 = param_10 + (ulong)(param_9 - 1) * 10 + 10;
      do {
        if (((param_10[3] != param_10[5]) && (param_10[7] != param_10[9])) &&
           (*param_10 < param_10[1])) {
          pixman_rasterize_trapezoid(param_3,param_10,param_7,param_8);
        }
        param_10 = param_10 + 10;
      } while (param_10 != piVar8);
    }
    else {
      if (*(int *)(&DAT_00145248 + (ulong)param_1 * 4) == 0) {
        iVar9 = *(int *)(param_3 + 0xa0);
        iVar10 = *(int *)(param_3 + 0xa4);
        uVar11 = 0;
        uVar12 = 0;
      }
      else {
        iVar10 = -0x80000000;
        uVar11 = 0x7fffffff;
        iVar9 = -0x80000000;
        uVar12 = 0x7fffffff;
        piVar8 = param_10;
        do {
          if ((piVar8[3] != piVar8[5]) && (piVar8[7] != piVar8[9])) {
            if (*piVar8 < piVar8[1]) {
              uVar1 = *piVar8 >> 0x10;
              iVar2 = piVar8[1] + 0xffff >> 0x10;
              if ((int)uVar1 < (int)uVar11) {
                uVar11 = uVar1;
              }
              if (iVar10 < iVar2) {
                iVar10 = iVar2;
              }
              uVar1 = piVar8[6] >> 0x10;
              uVar3 = piVar8[8] >> 0x10;
              uVar4 = piVar8[4] >> 0x10;
              if ((int)uVar3 < (int)uVar1) {
                uVar1 = uVar3;
              }
              uVar3 = piVar8[2] >> 0x10;
              iVar2 = piVar8[6] + 0xffff >> 0x10;
              if ((int)uVar4 < (int)uVar3) {
                uVar3 = uVar4;
              }
              if ((int)uVar3 < (int)uVar1) {
                uVar1 = uVar3;
              }
              iVar5 = piVar8[2] + 0xffff >> 0x10;
              if ((int)uVar1 < (int)uVar12) {
                uVar12 = uVar1;
              }
              iVar6 = piVar8[8] + 0xffff >> 0x10;
              if (iVar2 < iVar6) {
                iVar2 = iVar6;
              }
              iVar6 = piVar8[4] + 0xffff >> 0x10;
              if (iVar5 < iVar6) {
                iVar5 = iVar6;
              }
              if (iVar2 < iVar5) {
                iVar2 = iVar5;
              }
              if (iVar9 < iVar2) {
                iVar9 = iVar2;
              }
            }
          }
          piVar8 = piVar8 + 10;
        } while (piVar8 != param_10 + (ulong)(param_9 - 1) * 10 + 10);
        if (iVar9 <= (int)uVar12) {
          return;
        }
        if (iVar10 <= (int)uVar11) {
          return;
        }
      }
      lVar7 = pixman_image_create_bits
                        (param_4 & 0xffffffff,iVar9 - uVar12,iVar10 - uVar11,0,0xffffffff);
      if (lVar7 != 0) {
        piVar8 = param_10 + (ulong)(param_9 - 1) * 10 + 10;
        do {
          if (((param_10[3] != param_10[5]) && (param_10[7] != param_10[9])) &&
             (*param_10 < param_10[1])) {
            pixman_rasterize_trapezoid(lVar7,param_10,-uVar12,-uVar11);
          }
          param_10 = param_10 + 10;
        } while (piVar8 != param_10);
        pixman_image_composite
                  (param_1,param_2,lVar7,param_3,(uVar12 & 0xffff) + param_5,
                   (uVar11 & 0xffff) + param_6,0,0,(short)uVar12 + (short)param_7,
                   (short)uVar11 + (short)param_8,(short)iVar9 - (short)uVar12,
                   (short)iVar10 - (short)uVar11);
        pixman_image_unref(lVar7);
        return;
      }
    }
  }
  return;
}

