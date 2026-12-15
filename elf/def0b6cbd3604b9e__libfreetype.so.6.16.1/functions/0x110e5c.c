// 功能：功能未能确认；可见对 FT_Outline_Get_Orientation、FT_MulFix 的调用。
// rea decompile_all
// name: FT_Outline_EmboldenXY
// address: 0x110e5c
// body: available
// range: 0x110e5c-0x11116b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FT_Outline_EmboldenXY(short *param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long local_58;
  long local_50;
  ulong local_48;
  long local_40;
  long local_38;
  uint local_18;
  uint local_14;
  long local_10;
  long local_8;
  
  if (param_1 == (short *)0x0) {
    return 0x14;
  }
  uVar1 = param_2 / 2;
  uVar2 = param_3 / 2;
  if (uVar1 != 0 || uVar2 != 0) {
    iVar4 = FT_Outline_Get_Orientation();
    if (iVar4 == 2) {
      if (*param_1 != 0) {
        return 6;
      }
    }
    else {
      lVar16 = *(long *)(param_1 + 4);
      local_14 = 0;
      for (local_38 = 0; (int)local_38 < *param_1; local_38 = local_38 + 1) {
        lVar17 = 0;
        lVar15 = 0;
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        uVar5 = (uint)*(short *)(*(long *)(param_1 + 0xc) + local_38 * 2);
        uVar14 = (ulong)uVar5;
        local_18 = 0xffffffff;
        uVar12 = 0;
        uVar13 = local_14;
        while( true ) {
          uVar3 = uVar13;
          uVar13 = (uint)uVar14;
          if (uVar13 == uVar3 || uVar13 == local_18) break;
          if (uVar3 == local_18) {
            local_10 = local_50;
            local_8 = local_58;
            uVar6 = local_48;
LAB_00110fd0:
            uVar11 = uVar6;
            if (uVar12 != 0) {
              if ((int)local_18 < 0) {
                local_58 = lVar17;
                local_50 = lVar15;
                local_48 = uVar12;
                local_18 = uVar13;
              }
              lVar8 = FT_MulFix(lVar15,local_10);
              lVar9 = FT_MulFix(lVar17,local_8);
              if (lVar8 + lVar9 < -0xefff) {
                lVar17 = 0;
                lVar15 = 0;
              }
              else {
                lVar8 = lVar8 + lVar9 + 0x10000;
                local_40 = local_10 + lVar15;
                lVar9 = lVar17 + local_8;
                if (iVar4 == 0) {
                  lVar9 = -lVar9;
                }
                else {
                  local_40 = -(local_10 + lVar15);
                }
                lVar17 = FT_MulFix(local_10,lVar17);
                lVar15 = FT_MulFix(local_8,lVar15);
                lVar17 = lVar17 - lVar15;
                if (iVar4 == 0) {
                  lVar17 = -lVar17;
                }
                if (uVar11 < uVar12) {
                  uVar12 = uVar11;
                }
                lVar15 = FT_MulFix(uVar1,lVar17);
                lVar10 = FT_MulFix(uVar12,lVar8);
                if (lVar10 < lVar15) {
                  uVar6 = uVar12;
                  lVar15 = lVar17;
                }
                else {
                  uVar6 = uVar1;
                  lVar15 = lVar8;
                }
                lVar15 = FT_MulDiv(lVar9,uVar6,lVar15);
                lVar9 = FT_MulFix(uVar2,lVar17);
                lVar10 = FT_MulFix(uVar12,lVar8);
                if (lVar9 <= lVar10) {
                  uVar12 = uVar2;
                  lVar17 = lVar8;
                }
                lVar17 = FT_MulDiv(local_40,uVar12,lVar17);
              }
              do {
                uVar12 = -(uVar14 >> 0x1f) & 0xfffffff000000000 | uVar14 << 4;
                *(ulong *)(lVar16 + uVar12) = *(long *)(lVar16 + uVar12) + uVar1 + lVar15;
                *(ulong *)(lVar16 + uVar12 + 8) = *(long *)(lVar16 + uVar12 + 8) + uVar2 + lVar17;
                uVar13 = local_14;
                if ((int)uVar14 < (int)uVar5) {
                  uVar13 = (int)uVar14 + 1;
                }
                uVar14 = (ulong)uVar13;
              } while (uVar3 != uVar13);
            }
            uVar14 = (ulong)uVar3;
            lVar15 = local_10;
            lVar17 = local_8;
          }
          else {
            uVar6 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4;
            uVar11 = -(uVar14 >> 0x1f) & 0xfffffff000000000 | uVar14 << 4;
            local_10 = *(long *)(lVar16 + uVar6) - *(long *)(lVar16 + uVar11);
            local_8 = *(long *)(lVar16 + uVar6 + 8) - *(long *)(lVar16 + uVar11 + 8);
            uVar7 = FUN_0010e820(&local_10);
            uVar11 = uVar12;
            uVar6 = uVar7 & 0xffffffff;
            if ((uVar7 & 0xffffffff) != 0) goto LAB_00110fd0;
          }
          uVar12 = uVar11;
          uVar13 = local_14;
          if ((int)uVar3 < (int)uVar5) {
            uVar13 = uVar3 + 1;
          }
        }
        local_14 = uVar5 + 1;
      }
    }
  }
  return 0;
}

