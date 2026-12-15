// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00112348
// address: 0x112348
// body: available
// range: 0x112348-0x1126d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00112348(long param_1,int param_2,int param_3,code *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  
  lVar22 = 0;
  iVar24 = 0;
  iVar25 = 0;
  iVar28 = 0;
  iVar27 = 0;
  puVar21 = *(uint **)(param_1 + 0x48);
  iVar18 = *(int *)(param_1 + 0xa0);
  iVar5 = *(int *)(param_1 + 0xa4);
  sVar9 = *(short *)((long)puVar21 + 10);
  iVar6 = *(int *)(param_1 + 0x40);
  uVar12 = 0x10 - (int)sVar9;
  uVar13 = 0x10 - (int)*(short *)((long)puVar21 + 0xe);
  iVar16 = (int)puVar21[1] >> 0x10;
  iVar17 = (int)*puVar21 >> 0x10;
  uVar19 = ((param_3 >> (uVar13 & 0x1f)) << (ulong)(uVar13 & 0x1f)) +
           ((1 << (ulong)(uVar13 & 0x1f)) >> 1);
  uVar1 = ((param_2 >> (uVar12 & 0x1f)) << (ulong)(uVar12 & 0x1f)) +
          ((1 << (ulong)(uVar12 & 0x1f)) >> 1);
  uVar3 = (int)((uVar19 - 1) - ((int)((puVar21[1] & 0xffff0000) - 0x10000) >> 1)) >> 0x10;
  uVar4 = (int)((uVar1 - 1) - ((int)((*puVar21 & 0xffff0000) - 0x10000) >> 1)) >> 0x10;
  iVar10 = iVar18 * 2;
  iVar11 = iVar5 * 2;
  while( true ) {
    iVar2 = uVar3 + (int)lVar22;
    if ((int)(iVar16 + uVar3) <= iVar2) break;
    uVar7 = puVar21[(long)(iVar17 << (ulong)((int)sVar9 & 0x1f)) + 4 +
                    (long)(((int)(uVar19 & 0xffff) >> (uVar13 & 0x1f)) * iVar16) + lVar22];
    if (uVar7 != 0) {
      lVar23 = 0;
      iVar14 = ~uVar3 - (int)lVar22;
      while( true ) {
        iVar26 = uVar4 + (int)lVar23;
        if ((int)(iVar17 + uVar4) <= iVar26) break;
        uVar8 = puVar21[(long)(((int)(uVar1 & 0xffff) >> (uVar12 & 0x1f)) * iVar17) + lVar23 + 4];
        if (uVar8 != 0) {
          if (iVar6 == 0) {
            uVar15 = (*param_4)(param_1,iVar26,iVar2,1);
          }
          else {
            if (iVar6 == 1) {
              for (; iVar18 <= iVar26; iVar26 = iVar26 - iVar18) {
              }
              for (; iVar26 < 0; iVar26 = iVar26 + iVar18) {
              }
              for (iVar20 = iVar2; iVar5 <= iVar20; iVar20 = iVar20 - iVar5) {
              }
              for (; iVar20 < 0; iVar20 = iVar20 + iVar5) {
              }
            }
            else if (iVar6 == 2) {
              if (iVar26 < 0) {
                iVar26 = 0;
              }
              else if (iVar18 <= iVar26) {
                iVar26 = iVar18 + -1;
              }
              if (iVar2 < 0) {
                iVar20 = 0;
              }
              else {
                iVar20 = iVar5 + -1;
                if (iVar2 < iVar5) {
                  iVar20 = iVar2;
                }
              }
            }
            else {
              if (iVar26 < 0) {
                iVar20 = ~uVar4 - (int)lVar23;
                iVar26 = 0;
                if (iVar10 != 0) {
                  iVar26 = iVar20 / iVar10;
                }
                iVar26 = (iVar10 - (iVar20 - iVar26 * iVar10)) + -1;
              }
              else {
                iVar20 = 0;
                if (iVar10 != 0) {
                  iVar20 = iVar26 / iVar10;
                }
                iVar26 = iVar26 - iVar20 * iVar10;
              }
              if (iVar18 <= iVar26) {
                iVar26 = (iVar10 - iVar26) + -1;
              }
              if (iVar2 < 0) {
                iVar20 = 0;
                if (iVar11 != 0) {
                  iVar20 = iVar14 / iVar11;
                }
                iVar20 = (iVar11 - (iVar14 - iVar20 * iVar11)) + -1;
              }
              else {
                iVar20 = 0;
                if (iVar11 != 0) {
                  iVar20 = iVar2 / iVar11;
                }
                iVar20 = iVar2 - iVar20 * iVar11;
              }
              if (iVar5 <= iVar20) {
                iVar20 = (iVar11 - iVar20) + -1;
              }
            }
            uVar15 = (*param_4)(param_1,iVar26,iVar20,0);
          }
          iVar26 = (int)((ulong)((long)(int)uVar8 * (long)(int)uVar7 + 0x8000) >> 0x10);
          iVar25 = iVar25 + ((uint)((ulong)uVar15 >> 0x10) & 0xff) * iVar26;
          iVar27 = iVar27 + ((uint)((ulong)uVar15 >> 8) & 0xff) * iVar26;
          iVar28 = iVar28 + ((uint)uVar15 & 0xff) * iVar26;
          iVar24 = iVar24 + ((uint)uVar15 >> 0x18) * iVar26;
        }
        lVar23 = lVar23 + 1;
      }
    }
    lVar22 = lVar22 + 1;
  }
  iVar16 = iVar24 + 0x8000 >> 0x10;
  iVar17 = iVar25 + 0x8000 >> 0x10;
  if (0xff < iVar16) {
    iVar16 = 0xff;
  }
  iVar18 = iVar27 + 0x8000 >> 0x10;
  uVar19 = iVar28 + 0x8000 >> 0x10;
  if (iVar16 < 0) {
    iVar16 = 0;
  }
  if (0xff < iVar17) {
    iVar17 = 0xff;
  }
  if (iVar17 < 0) {
    iVar17 = 0;
  }
  if (0xff < iVar18) {
    iVar18 = 0xff;
  }
  if (iVar18 < 0) {
    iVar18 = 0;
  }
  if (0xff < (int)uVar19) {
    uVar19 = 0xff;
  }
  if ((int)uVar19 < 0) {
    uVar19 = 0;
  }
  return iVar17 << 0x10 | iVar16 << 0x18 | uVar19 | iVar18 << 8;
}

