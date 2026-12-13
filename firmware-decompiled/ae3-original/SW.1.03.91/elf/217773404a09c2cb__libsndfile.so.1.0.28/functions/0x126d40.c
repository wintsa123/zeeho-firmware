// 功能：功能未能确认；检查条件 param_5 != 0x20。
// rea decompile_all
// name: FUN_00126d40
// address: 0x126d40
// body: available
// range: 0x126d40-0x12704f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00126d40(long param_1,ulong *param_2,int *param_3,uint param_4,int param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  int *extraout_x8;
  ulong extraout_x8_00;
  int extraout_w9;
  int extraout_w9_00;
  uint extraout_w10;
  int extraout_w11;
  undefined4 *extraout_x11;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  ulong uVar16;
  ulong extraout_x13;
  ulong extraout_x13_00;
  int extraout_w14;
  int extraout_w14_00;
  ulong uVar17;
  ulong extraout_x15;
  ulong extraout_x15_00;
  int extraout_w18;
  undefined8 uVar18;
  
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar2 = *(uint *)(param_1 + 0xc);
  if ((param_2 != (ulong *)0x0 && param_3 != (int *)0x0) && (param_6 != (int *)0x0)) {
    *param_6 = 0;
    uVar15 = (ulong)(uint)param_2[2];
    uVar12 = (ulong)*(uint *)(param_1 + 4);
    uVar5 = 0x20 - param_5;
    iVar1 = param_5 + 9;
    uVar16 = (ulong)(uint)(*(int *)((long)param_2 + 0x14) << 3);
    uVar11 = 0;
    uVar9 = 0;
    uVar17 = uVar15;
    while( true ) {
      iVar8 = (int)uVar12;
      uVar7 = (uint)uVar15;
      iVar6 = (int)uVar17;
      if (param_4 <= uVar9) break;
      if ((uint)uVar16 <= uVar7) {
LAB_00127048:
        uVar18 = 0xffffffce;
        goto LAB_00126ddc;
      }
      iVar6 = FUN_00126ccc(param_3,(int)(uVar12 >> 9) + 3);
      uVar9 = *(uint *)(extraout_x12 + (uVar15 >> 3 & 0x1fffffff));
      uVar13 = (uint)uVar15;
      uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
      uVar7 = FUN_00126ccc(~((uVar9 >> 0x10 | uVar9 << 0x10) << (ulong)(uVar13 & 7)));
      if (uVar7 < 9) {
        uVar9 = uVar13 + 1 + uVar7;
        uVar15 = (ulong)uVar9;
        uVar13 = uVar2;
        if (0x1fU - iVar6 < uVar2) {
          uVar13 = 0x1fU - iVar6;
        }
        if (uVar13 != 1) {
          uVar9 = uVar9 + uVar13;
          uVar15 = (ulong)uVar9;
          uVar4 = (uint)(extraout_w11 << (ulong)(uVar7 + 1 & 0x1f)) >>
                  (ulong)(extraout_w14 - uVar13 & 0x1f);
          uVar7 = uVar7 * ((1 << (ulong)(uVar13 & 0x1f)) + -1);
          if (uVar4 < 2) {
            uVar15 = (ulong)(uVar9 - 1);
          }
          else {
            uVar7 = uVar7 + (uVar4 - 1);
          }
        }
      }
      else {
        uVar4 = (int)(uVar13 + 9) / 8;
        uVar9 = uVar13 + 9 & 7;
        uVar7 = *(uint *)(extraout_x12_00 + (ulong)uVar4);
        uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
        uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
        if ((int)(param_5 + uVar9) < 0x21) {
          uVar7 = uVar7 >> (ulong)(uVar5 - uVar9 & 0x1f);
        }
        else {
          uVar7 = (uint)(*(byte *)(extraout_x12_00 + (ulong)(uVar4 + 4)) >>
                        (ulong)(0x28 - (param_5 + uVar9) & 0x1f)) |
                  (uVar7 << (ulong)uVar9) >> (ulong)(uVar5 & 0x1f);
        }
        if (param_5 != 0x20) {
          uVar7 = uVar7 & extraout_w10;
        }
        uVar15 = (ulong)(uVar13 + iVar1);
      }
      uVar11 = uVar11 + uVar7;
      param_3 = extraout_x8 + 1;
      iVar14 = (int)uVar15;
      uVar9 = extraout_w9 + 1;
      *extraout_x8 = (uVar11 + 1 >> 1) * (-(uVar11 & 1) | 1);
      uVar11 = (iVar8 - ((uint)(iVar8 * extraout_w18) >> 9)) + extraout_w18 * uVar11;
      if (0xffff < uVar7) {
        uVar11 = 0xffff;
      }
      uVar12 = (ulong)uVar11;
      if ((uVar11 * 4 < 0x200) && (uVar9 < param_4)) {
        iVar8 = FUN_00126ccc(uVar11);
        uVar9 = *(uint *)(extraout_x12_01 + (uVar15 >> 3 & 0x1fffffff));
        uVar7 = (uint)uVar15;
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        uVar9 = FUN_00126ccc(~((uVar9 >> 0x10 | uVar9 << 0x10) << (ulong)(uVar7 & 7)));
        iVar6 = (int)extraout_x15_00;
        if (uVar9 < 9) {
          uVar11 = ((uVar11 + 0x10 >> 6) - 0x18) + iVar8;
          uVar7 = uVar11 + uVar9 + iVar14 + 1;
          uVar15 = (ulong)uVar7;
          uVar13 = (uint)((int)extraout_x8_00 << (ulong)(uVar9 + 1 & 0x1f)) >>
                   (ulong)(extraout_w14_00 - uVar11 & 0x1f);
          uVar9 = (uVar13 - 1) + ((1 << (ulong)(uVar11 & 0x1f)) - 1U & uVar3) * uVar9;
          uVar16 = (ulong)uVar9;
          if (uVar13 < 2) {
            uVar15 = (ulong)(uVar7 - 1);
            uVar16 = (ulong)(uVar9 + (1 - uVar13));
          }
        }
        else {
          uVar16 = extraout_x8_00 >> 7 & 0xffff;
          uVar15 = (ulong)(uVar7 + 0x19);
        }
        uVar7 = (uint)uVar15;
        uVar9 = extraout_w9_00 + (uint)uVar16;
        if (param_4 < uVar9) goto LAB_00127048;
        for (puVar10 = extraout_x11; puVar10 != extraout_x11 + uVar16; puVar10 = puVar10 + 1) {
          *puVar10 = 0;
        }
        param_3 = extraout_x11 + uVar16;
        uVar11 = (uint)((uint)uVar16 < 0xffff);
        uVar12 = 0;
        uVar16 = extraout_x13_00;
        uVar17 = extraout_x15_00;
      }
      else {
        uVar11 = 0;
        uVar16 = extraout_x13;
        uVar17 = extraout_x15;
      }
    }
    uVar18 = 0;
LAB_00126ddc:
    *param_6 = uVar7 - iVar6;
    FUN_00126b64(param_2);
    if (*param_2 <= param_2[1]) {
      return uVar18;
    }
  }
  return 0xffffffce;
}

