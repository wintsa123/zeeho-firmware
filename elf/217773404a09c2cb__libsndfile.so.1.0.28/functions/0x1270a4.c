// 功能：功能未能确认；函数体调用了 FUN_00127078、FUN_00127050。
// rea decompile_all
// name: FUN_001270a4
// address: 0x1270a4
// body: available
// range: 0x1270a4-0x1274b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001270a4(uint *param_1,uint *param_2,undefined8 *param_3,ulong param_4,int param_5,int *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  uint uVar16;
  int extraout_w8;
  uint extraout_w8_00;
  int extraout_w8_01;
  uint extraout_w8_02;
  uint extraout_w8_03;
  int extraout_w9;
  int extraout_w9_00;
  int iVar17;
  ulong uVar18;
  ulong extraout_x9;
  int extraout_w10;
  int extraout_w10_00;
  int iVar19;
  undefined8 extraout_x10;
  ulong extraout_x11;
  ulong extraout_x11_00;
  ulong uVar20;
  uint *extraout_x12;
  uint *extraout_x12_00;
  uint *extraout_x12_01;
  undefined8 uVar21;
  undefined8 extraout_x13;
  undefined8 extraout_x13_00;
  undefined8 extraout_x13_01;
  undefined8 extraout_x13_02;
  undefined8 extraout_x13_03;
  long extraout_x13_04;
  undefined8 extraout_x13_05;
  int extraout_w14;
  int extraout_w14_00;
  uint extraout_w14_01;
  long extraout_x15;
  long extraout_x15_00;
  ulong extraout_x18;
  ulong extraout_x18_00;
  ulong extraout_x18_01;
  uint uVar22;
  
  uVar1 = param_1[7];
  *param_6 = 0;
  if (param_5 - 1U < 0x20) {
    uVar15 = (ulong)param_1[1];
    uVar2 = param_1[2];
    uVar3 = *(uint *)(param_3 + 2);
    uVar6 = 0x20 - param_5;
    uVar4 = param_1[3];
    param_4 = param_4 & 0xffffffff;
    uVar21 = *param_3;
    *param_1 = param_1[1];
    uVar5 = param_1[4];
    uVar12 = 0;
    uVar18 = 0;
    uVar16 = uVar3;
    while (iVar14 = (int)uVar15, (uint)uVar18 < (uint)param_4) {
      lVar13 = 0;
      uVar18 = 0x80000000;
      do {
        if (((long)((int)(uVar15 >> 9) + 3) & uVar18) != 0) break;
        lVar13 = lVar13 + 1;
        uVar18 = uVar18 >> 1;
      } while (lVar13 != 0x20);
      uVar11 = 0x1f - (int)lVar13;
      uVar9 = (int)*param_2 >> 0x1f;
      uVar10 = uVar4;
      if (uVar11 < uVar4) {
        uVar10 = uVar11;
      }
      uVar11 = (1 << (ulong)(uVar10 & 0x1f)) - 1;
      uVar10 = uVar16 >> 3;
      uVar8 = 0;
      if (uVar11 != 0) {
        uVar8 = (((*param_2 ^ uVar9) * 2 - uVar9) - (int)uVar12) / uVar11;
      }
      uVar9 = FUN_00127078(uVar21,uVar10);
      if (uVar8 < 9) {
        iVar17 = extraout_w8 - uVar8 * uVar11;
        uVar22 = (uint)(iVar17 == 0);
        uVar11 = (uVar8 - uVar22) + extraout_w14;
        if (0x19 < uVar11) goto LAB_001273d8;
        uVar7 = (0x20 - (uVar16 & 7)) - uVar11;
        FUN_00127050(extraout_x13,uVar10,
                     ((((1 << (ulong)(uVar8 & 0x1f)) + -1 << (ulong)(uVar11 - uVar8 & 0x1f)) -
                      uVar22) + iVar17 + 1 << (ulong)(uVar7 & 0x1f) ^ uVar9) &
                     (0xffffffffU >> (ulong)(0x20 - uVar11 & 0x1f)) << (ulong)(uVar7 & 0x1f) ^ uVar9
                    );
        uVar16 = uVar16 + extraout_w14_00;
        uVar20 = extraout_x11;
        param_2 = extraout_x12;
        uVar21 = extraout_x13_00;
        lVar13 = extraout_x15;
        param_4 = extraout_x18;
        iVar17 = extraout_w9;
        uVar9 = extraout_w8_00;
        iVar19 = extraout_w10;
      }
      else {
LAB_001273d8:
        FUN_00127050(extraout_x13,uVar10,
                     0x1ff << (ulong)(0x17 - (uVar16 & 7) & 0x1f) & (uVar9 ^ 0xffffffff) ^ uVar9);
        uVar16 = uVar16 + 9;
        uVar15 = (ulong)(uVar16 >> 3);
        uVar9 = FUN_00127078(extraout_x13_03,uVar15);
        if ((int)extraout_w14_01 < 0) {
          uVar9 = uVar9 & (0xffffffffU >> (ulong)(-extraout_w14_01 & 0x1f) ^ 0xffffffff) |
                  extraout_w8_02 >> (ulong)(-extraout_w14_01 & 0x1f);
          *(char *)(extraout_x13_04 + (uVar15 & 0xffffffff) + 4) =
               (char)(extraout_w8_02 << (ulong)(extraout_w14_01 + 8 & 0x1f));
        }
        else {
          uVar9 = (extraout_w8_02 << (ulong)(extraout_w14_01 & 0x1f) ^ uVar9) &
                  (0xffffffffU >> (ulong)(uVar6 & 0x1f)) << (ulong)(extraout_w14_01 & 0x1f) ^ uVar9;
        }
        FUN_00127050(extraout_x13_04,uVar15 & 0xffffffff,uVar9);
        uVar16 = param_5 + uVar16;
        uVar20 = extraout_x11_00;
        param_2 = extraout_x12_01;
        uVar21 = extraout_x13_05;
        lVar13 = extraout_x15_00;
        param_4 = extraout_x18_01;
        iVar17 = extraout_w9_00;
        uVar9 = extraout_w8_03;
        iVar19 = extraout_w10_00;
      }
      uVar10 = iVar17 + 1;
      uVar18 = (ulong)uVar10;
      if ((int)uVar1 <= (int)uVar20) {
        param_2 = (uint *)((long)param_2 + lVar13);
        uVar20 = 0;
      }
      uVar11 = (uint)param_4;
      if (uVar9 < 0x10000) {
        if (uVar11 < uVar10) goto LAB_001270dc;
        uVar9 = (iVar14 - (iVar14 * uVar2 >> 9)) + (iVar19 + uVar9) * uVar2;
        uVar15 = (ulong)uVar9;
        if ((0x1ff < uVar9 * 4) || (uVar11 <= uVar10)) goto LAB_0012749c;
        iVar14 = 0;
        while (*param_2 == 0) {
          uVar10 = (int)uVar20 + 1;
          uVar20 = (ulong)uVar10;
          param_2 = param_2 + 1;
          iVar14 = iVar14 + 1;
          uVar8 = (int)uVar18 + 1;
          uVar18 = (ulong)uVar8;
          if ((int)uVar1 <= (int)uVar10) {
            param_2 = (uint *)((long)param_2 + lVar13);
            uVar20 = 0;
          }
          if ((iVar14 == 0xffff) || (uVar11 <= uVar8)) break;
        }
        lVar13 = 0;
        uVar15 = 0x80000000;
        do {
          if (((long)(int)uVar9 & uVar15) != 0) break;
          lVar13 = lVar13 + 1;
          uVar15 = uVar15 >> 1;
        } while (lVar13 != 0x20);
        uVar9 = ((uVar9 + 0x10 >> 6) - 0x18) + (int)lVar13;
        uVar10 = (1 << (ulong)(uVar9 & 0x1f)) - 1U & uVar5;
        uVar11 = 0;
        if (uVar10 != 0) {
          uVar11 = iVar14 / (int)uVar10;
        }
        if (uVar11 < 9) {
          iVar17 = iVar14 - uVar11 * uVar10;
          uVar10 = (uint)(iVar17 == 0);
          uVar9 = (uVar11 - uVar10) + uVar9 + 1;
          if (0x19 < uVar9) goto LAB_00127334;
          iVar14 = (((1 << (ulong)(uVar11 & 0x1f)) + -1 << (ulong)(uVar9 - uVar11 & 0x1f)) - uVar10)
                   + iVar17 + 1;
        }
        else {
LAB_00127334:
          uVar9 = 0x19;
          iVar14 = iVar14 + 0x1ff0000;
        }
        uVar15 = (ulong)(uVar16 >> 3);
        uVar11 = FUN_00127078(iVar14,uVar21,uVar15);
        uVar10 = (0x20 - (uVar16 & 7)) - uVar9;
        FUN_00127050(extraout_x13_01,uVar15 & 0xffffffff,
                     (extraout_w8_01 << (ulong)(uVar10 & 0x1f) ^ uVar11) &
                     (0xffffffffU >> (ulong)(0x20 - uVar9 & 0x1f)) << (ulong)(uVar10 & 0x1f) ^
                     uVar11);
        uVar16 = uVar16 + uVar9;
        uVar15 = 0;
        uVar18 = extraout_x9;
        uVar12 = extraout_x10;
        param_2 = extraout_x12_00;
        uVar21 = extraout_x13_02;
        param_4 = extraout_x18_00;
      }
      else {
        if (uVar11 < uVar10) goto LAB_001270dc;
        uVar15 = 0xffff;
LAB_0012749c:
        uVar12 = 0;
      }
    }
    *param_6 = uVar16 - uVar3;
    FUN_00126b64(param_3);
    uVar12 = 0;
  }
  else {
LAB_001270dc:
    uVar12 = 0xffffffce;
  }
  return uVar12;
}

