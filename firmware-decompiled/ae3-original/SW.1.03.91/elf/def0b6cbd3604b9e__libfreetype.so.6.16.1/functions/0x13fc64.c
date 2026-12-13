// 功能：功能未能确认；函数体调用了 FUN_0013ea38、FUN_0013fbe4。
// rea decompile_all
// name: FUN_0013fc64
// address: 0x13fc64
// body: available
// range: 0x13fc64-0x13ff47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13fce0 to 0x13fbe4 FUN_0013fbe4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13fd0c to 0x13fb30 FUN_0013fb30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013fc64(long param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  byte *pbVar13;
  long lVar14;
  byte *pbVar15;
  ulong uVar16;
  undefined8 uVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  long extraout_x9;
  long extraout_x9_00;
  uint uVar23;
  undefined8 extraout_x10;
  undefined8 extraout_x10_00;
  uint uVar24;
  
  puVar9 = (uint *)FUN_0013ea38(*(long *)(param_1 + 0x18) + 6,param_3);
  if (puVar9 != (uint *)0x0) {
    uVar6 = (*puVar9 & 0xff00ff00) >> 8 | (*puVar9 & 0xff00ff) << 8;
    uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
    uVar16 = (ulong)uVar6;
    uVar7 = (puVar9[1] & 0xff00ff00) >> 8 | (puVar9[1] & 0xff00ff) << 8;
    uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
    uVar12 = (ulong)uVar7;
    if (uVar6 != 0 || uVar7 != 0) {
      if (uVar6 == 0) {
        uVar17 = extraout_x10;
LAB_0013fccc:
        lVar10 = FUN_0013fbe4(param_1,extraout_x9 + uVar12,uVar17);
        return lVar10;
      }
      lVar10 = extraout_x9 + uVar16;
      uVar17 = extraout_x10;
      if (uVar7 != 0) {
        uVar6 = *(uint *)(extraout_x9 + uVar12);
        lVar14 = extraout_x9 + uVar12;
        iVar8 = FUN_0013eb94(lVar10);
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
        uVar7 = (*(uint *)(extraout_x9_00 + uVar16) & 0xff00ff00) >> 8 |
                (*(uint *)(extraout_x9_00 + uVar16) & 0xff00ff) << 8;
        uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
        uVar17 = extraout_x10_00;
        if (uVar6 != 0) {
          if (iVar8 != 0) {
            iVar8 = FUN_0013facc(param_1,uVar6 + iVar8 + 1,extraout_x10_00);
            if (iVar8 != 0) {
              return 0;
            }
            uVar24 = 1;
            pbVar19 = (byte *)(lVar10 + 8);
            uVar22 = 1;
            uVar23 = (uint)*(byte *)(lVar10 + 7);
            lVar11 = *(long *)(param_1 + 0x38);
            uVar12 = 0;
            uVar18 = (uint)*(byte *)(lVar10 + 5) << 8 | (uint)*(byte *)(lVar10 + 4) << 0x10 |
                     (uint)*(byte *)(lVar10 + 6);
            uVar20 = (uint)*(byte *)(lVar14 + 5) << 8 | (uint)*(byte *)(lVar14 + 4) << 0x10 |
                     (uint)*(byte *)(lVar14 + 6);
            pbVar15 = (byte *)(lVar14 + 9);
            do {
              uVar21 = (uint)uVar12;
              if (uVar18 + uVar23 < uVar20) {
                lVar10 = (long)(int)uVar21;
                do {
                  iVar8 = (int)lVar10;
                  *(uint *)(lVar11 + lVar10 * 4) = (uVar18 - uVar21) + iVar8;
                  lVar10 = lVar10 + 1;
                  uVar1 = iVar8 + 1;
                  uVar12 = (ulong)uVar1;
                } while ((int)lVar10 - uVar21 <= uVar23);
                uVar22 = uVar22 + 1;
                if (uVar7 < uVar22) {
                  uVar21 = uVar1;
                  if (uVar24 <= uVar6) {
                    *(uint *)(lVar11 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2))
                         = uVar20;
                    lVar10 = 0;
                    pbVar19 = pbVar15 + (ulong)(uVar6 - uVar24) * 5;
                    for (; pbVar19 != pbVar15; pbVar15 = pbVar15 + 5) {
                      *(uint *)(lVar11 + (long)(iVar8 + 2) * 4 + lVar10 * 4) =
                           (uint)pbVar15[1] << 8 | (uint)*pbVar15 << 0x10 | (uint)pbVar15[2];
                      lVar10 = lVar10 + 1;
                    }
                    uVar21 = (uVar6 - uVar24) + iVar8 + 2;
                  }
LAB_0013ff40:
                  *(undefined4 *)(lVar11 + (long)(int)uVar21 * 4) = 0;
                  return lVar11;
                }
                uVar23 = (uint)pbVar19[3];
                uVar18 = (uint)pbVar19[1] << 8 | (uint)*pbVar19 << 0x10 | (uint)pbVar19[2];
                pbVar13 = pbVar15;
                pbVar19 = pbVar19 + 4;
              }
              else {
                if (uVar20 < uVar18) {
                  *(uint *)(lVar11 + (long)(int)uVar21 * 4) = uVar20;
                  uVar21 = uVar21 + 1;
                }
                uVar12 = (ulong)uVar21;
                uVar24 = uVar24 + 1;
                if (uVar6 < uVar24) {
                  if (uVar22 <= uVar7) {
                    lVar10 = (long)(int)uVar21;
                    iVar8 = uVar21 + 1;
                    lVar14 = 0;
                    do {
                      *(uint *)(lVar11 + lVar10 * 4 + lVar14 * 4) = uVar18 + (int)lVar14;
                      uVar21 = iVar8 + (int)lVar14;
                      lVar14 = lVar14 + 1;
                    } while ((uint)lVar14 <= uVar23);
                    pbVar19 = pbVar19 + 4;
                    pbVar15 = pbVar19 + (ulong)(uVar7 - uVar22) * 4;
                    for (; pbVar15 != pbVar19; pbVar19 = pbVar19 + 4) {
                      bVar2 = pbVar19[-3];
                      bVar3 = pbVar19[-4];
                      bVar4 = pbVar19[-1];
                      bVar5 = pbVar19[-2];
                      lVar10 = 0;
                      do {
                        *(uint *)(lVar11 + (long)(int)uVar21 * 4 + lVar10 * 4) =
                             ((uint)bVar2 << 8 | (uint)bVar3 << 0x10 | (uint)bVar5) + (int)lVar10;
                        lVar10 = lVar10 + 1;
                      } while ((uint)lVar10 <= (uint)bVar4);
                      uVar21 = (uint)bVar4 + uVar21 + 1;
                    }
                  }
                  goto LAB_0013ff40;
                }
                pbVar13 = pbVar15 + 5;
                uVar20 = (uint)pbVar15[1] << 8 | (uint)*pbVar15 << 0x10 | (uint)pbVar15[2];
              }
              pbVar15 = pbVar13;
            } while( true );
          }
          goto LAB_0013fccc;
        }
      }
      lVar10 = FUN_0013fb30(param_1,lVar10,uVar17);
      return lVar10;
    }
  }
  return 0;
}

