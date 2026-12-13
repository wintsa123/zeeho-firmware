// 功能：功能未能确认；可见对 pixman_region32_init、pixman_region32_rectangles 的调用。
// rea decompile_all
// name: pixman_composite_glyphs_no_mask
// address: 0x137dd4
// body: available
// range: 0x137dd4-0x1380f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pixman_composite_glyphs_no_mask
               (undefined4 param_1,long param_2,long param_3,int param_4,int param_5,int param_6,
               int param_7,long param_8,int param_9,int *param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  undefined8 in_stack_fffffffffffffea0;
  uint uVar17;
  undefined8 in_stack_fffffffffffffea8;
  uint uVar18;
  int local_84;
  int local_7c;
  code *local_78;
  undefined8 local_70;
  undefined1 auStack_68 [24];
  undefined4 local_50 [2];
  long local_48;
  long local_40;
  long local_38;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  uVar18 = (uint)((ulong)in_stack_fffffffffffffea8 >> 0x20);
  uVar17 = (uint)((ulong)in_stack_fffffffffffffea0 >> 0x20);
  local_78 = (code *)0x0;
  local_70 = 0;
  FUN_00138e9c(param_2);
  FUN_00138e9c(param_3);
  uVar8 = *(undefined4 *)(param_3 + 0x8c);
  uVar9 = *(undefined4 *)(param_3 + 0x88);
  pixman_region32_init(auStack_68);
  iVar13 = FUN_00108978(auStack_68,param_2,0,param_3,param_4 - param_6,param_5 - param_7,0,0,
                        (ulong)uVar17 << 0x20,(ulong)uVar18 << 0x20,*(undefined4 *)(param_3 + 0xa0),
                        *(undefined4 *)(param_3 + 0xa4));
  if (iVar13 != 0) {
    uVar17 = 0;
    iVar13 = 0;
    local_10 = *(undefined4 *)(param_2 + 0x88);
    local_8 = *(undefined4 *)(param_3 + 0x88);
    local_50[0] = param_1;
    local_48 = param_2;
    local_38 = param_3;
    for (local_84 = 0; local_84 < param_9; local_84 = local_84 + 1) {
      lVar16 = *(long *)(param_10 + 2);
      lVar15 = *(long *)(lVar16 + 0x18);
      iVar11 = (param_6 + *param_10) - *(int *)(lVar16 + 0x10);
      iVar12 = (param_7 + param_10[1]) - *(int *)(lVar16 + 0x14);
      iVar1 = iVar11 + *(int *)(lVar15 + 0xa0);
      iVar2 = iVar12 + *(int *)(lVar15 + 0xa4);
      piVar14 = (int *)pixman_region32_rectangles(auStack_68,&local_7c);
      local_40 = lVar15;
      while (iVar10 = local_7c + -1, local_7c != 0) {
        iVar3 = *piVar14;
        if (*piVar14 < iVar11) {
          iVar3 = iVar11;
        }
        iVar4 = piVar14[2];
        if (iVar1 < piVar14[2]) {
          iVar4 = iVar1;
        }
        local_7c = iVar10;
        if (iVar3 < iVar4) {
          iVar5 = piVar14[1];
          if (piVar14[1] < iVar12) {
            iVar5 = iVar12;
          }
          iVar6 = piVar14[3];
          if (iVar2 < piVar14[3]) {
            iVar6 = iVar2;
          }
          if (iVar5 < iVar6) {
            uVar18 = *(uint *)(lVar15 + 0x88);
            iVar7 = *(int *)(lVar15 + 0x8c);
            if ((iVar7 != iVar13) || (uVar17 != uVar18)) {
              FUN_001398e4(DAT_001592e0,param_1,*(undefined4 *)(param_2 + 0x8c),
                           *(undefined4 *)(param_2 + 0x88),iVar7,uVar18 | 0x800000,uVar8,uVar9,
                           &local_70,&local_78);
            }
            local_30 = (param_4 + iVar3) - param_6;
            local_2c = (param_5 + iVar5) - param_7;
            local_28 = iVar3 - ((param_6 + *param_10) - *(int *)(lVar16 + 0x10));
            local_24 = iVar5 - ((param_7 + param_10[1]) - *(int *)(lVar16 + 0x14));
            local_18 = iVar4 - iVar3;
            local_14 = iVar6 - iVar5;
            local_20 = iVar3;
            local_1c = iVar5;
            local_c = uVar18;
            (*local_78)(local_70,local_50);
            iVar13 = iVar7;
            uVar17 = uVar18;
          }
        }
        piVar14 = piVar14 + 4;
      }
      param_10 = param_10 + 4;
      **(undefined8 **)(lVar16 + 0x28) = *(undefined8 *)(lVar16 + 0x20);
      *(undefined8 *)(*(long *)(lVar16 + 0x20) + 8) = *(undefined8 *)(lVar16 + 0x28);
      *(undefined8 *)(lVar16 + 0x20) = *(undefined8 *)(param_8 + 0x10);
      *(undefined8 **)(lVar16 + 0x28) = (undefined8 *)(param_8 + 0x10);
      *(long *)(*(long *)(param_8 + 0x10) + 8) = lVar16 + 0x20;
      *(long *)(param_8 + 0x10) = lVar16 + 0x20;
      local_7c = iVar10;
    }
  }
  pixman_region32_fini(auStack_68);
  return;
}

