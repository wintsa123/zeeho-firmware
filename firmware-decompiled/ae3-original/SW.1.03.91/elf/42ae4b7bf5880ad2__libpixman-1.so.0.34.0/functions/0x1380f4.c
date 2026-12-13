// 功能：功能未能确认；可见对 pixman_image_create_bits、pixman_image_set_component_alpha 的调用。
// rea decompile_all
// name: pixman_composite_glyphs
// address: 0x1380f4
// body: available
// range: 0x1380f4-0x1383e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pixman_composite_glyphs
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,uint param_4,
               undefined4 param_5,undefined4 param_6,int param_7,int param_8,undefined4 param_9,
               undefined4 param_10,undefined4 param_11,undefined4 param_12,long param_13,
               int param_14,int *param_15)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  undefined8 *in_stack_fffffffffffffee0;
  undefined4 uVar20;
  code **in_stack_fffffffffffffee8;
  undefined4 uVar21;
  code *local_60;
  undefined8 uStack_58;
  undefined4 local_50 [2];
  long local_48;
  long local_40;
  long local_38;
  undefined8 local_30;
  int local_28;
  int iStack_24;
  int local_20;
  int iStack_1c;
  int local_18;
  int iStack_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  lVar12 = pixman_image_create_bits(param_4,param_11,param_12,0,0xffffffff);
  if (lVar12 != 0) {
    if (((param_4 & 0xf000) != 0) && ((param_4 & 0xfff) != 0)) {
      pixman_image_set_component_alpha(lVar12,1);
    }
    local_60 = (code *)0x0;
    uStack_58 = 0;
    FUN_00138e9c(lVar12);
    iVar6 = *(int *)(lVar12 + 0xa4);
    uVar7 = *(undefined4 *)(lVar12 + 0x8c);
    bVar11 = false;
    uVar8 = *(undefined4 *)(lVar12 + 0x88);
    lVar19 = 0;
    local_50[0] = 0xc;
    iVar9 = *(int *)(lVar12 + 0xa0);
    local_30 = 0;
    local_38 = lVar12;
    local_8 = uVar8;
    iVar13 = 0;
    uVar14 = 0;
    for (iVar17 = 0; uVar20 = (undefined4)((ulong)in_stack_fffffffffffffee0 >> 0x20),
        uVar21 = (undefined4)((ulong)in_stack_fffffffffffffee8 >> 0x20), iVar17 < param_14;
        iVar17 = iVar17 + 1) {
      lVar18 = *(long *)(param_15 + 2);
      lVar16 = *(long *)(lVar18 + 0x18);
      uVar4 = *(uint *)(lVar16 + 0x88);
      iVar5 = *(int *)(lVar16 + 0x8c);
      if ((iVar5 != iVar13) || (uVar14 != uVar4)) {
        if (iVar5 == *(int *)(lVar12 + 0x90)) {
          local_10 = uVar4 | 0x800000;
          local_40 = 0;
          bVar11 = false;
          local_c = 0x2000;
          iVar13 = iVar5;
          iVar15 = 0;
        }
        else {
          if (lVar19 == 0) {
            lVar19 = pixman_image_create_solid_fill(&DAT_00144576);
            if (lVar19 == 0) goto LAB_001381e8;
            FUN_00138e9c();
          }
          local_10 = *(uint *)(lVar19 + 0x88);
          iVar13 = 0x10000;
          bVar11 = true;
          local_c = uVar4 | 0x800000;
          local_48 = lVar19;
          iVar15 = iVar5;
        }
        in_stack_fffffffffffffee8 = &local_60;
        in_stack_fffffffffffffee0 = &uStack_58;
        FUN_001398e4(DAT_001592e0,0xc,iVar13,local_10,iVar15,local_c,uVar7,uVar8,
                     in_stack_fffffffffffffee0,in_stack_fffffffffffffee8);
      }
      iVar15 = (*param_15 - *(int *)(lVar18 + 0x10)) - param_7;
      iVar13 = iVar15;
      if (iVar15 < 0) {
        iVar13 = 0;
      }
      iVar1 = iVar15 + *(int *)(*(long *)(lVar18 + 0x18) + 0xa0);
      if (iVar9 < iVar1) {
        iVar1 = iVar9;
      }
      if (iVar13 < iVar1) {
        iVar10 = (param_15[1] - *(int *)(lVar18 + 0x14)) - param_8;
        iVar2 = iVar10 + *(int *)(*(long *)(lVar18 + 0x18) + 0xa4);
        iVar3 = iVar10;
        if (iVar10 < 0) {
          iVar3 = 0;
        }
        if (iVar6 < iVar2) {
          iVar2 = iVar6;
        }
        if (iVar3 < iVar2) {
          local_28 = iVar13 - iVar15;
          iStack_24 = iVar3 - iVar10;
          if (bVar11) {
            local_40 = lVar16;
          }
          else {
            local_48 = lVar16;
          }
          iStack_14 = iVar2 - iVar3;
          local_30 = CONCAT44(iStack_24,local_28);
          local_18 = iVar1 - iVar13;
          local_20 = iVar13;
          iStack_1c = iVar3;
          (*local_60)(uStack_58,local_50);
          **(undefined8 **)(lVar18 + 0x28) = *(undefined8 *)(lVar18 + 0x20);
          *(undefined8 *)(*(long *)(lVar18 + 0x20) + 8) = *(undefined8 *)(lVar18 + 0x28);
          *(undefined8 *)(lVar18 + 0x20) = *(undefined8 *)(param_13 + 0x10);
          *(undefined8 **)(lVar18 + 0x28) = (undefined8 *)(param_13 + 0x10);
          *(long *)(*(long *)(param_13 + 0x10) + 8) = lVar18 + 0x20;
          *(long *)(param_13 + 0x10) = lVar18 + 0x20;
        }
      }
      param_15 = param_15 + 4;
      iVar13 = iVar5;
      uVar14 = uVar4;
    }
    if (lVar19 != 0) {
      pixman_image_unref(lVar19);
    }
LAB_001381e8:
    pixman_image_composite32
              (param_1,param_2,lVar12,param_3,param_5,param_6,0,0,CONCAT44(uVar20,param_9),
               CONCAT44(uVar21,param_10),param_11,param_12);
    pixman_image_unref(lVar12);
  }
  return;
}

