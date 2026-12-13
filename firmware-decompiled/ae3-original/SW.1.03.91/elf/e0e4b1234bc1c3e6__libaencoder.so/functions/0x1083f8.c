// 功能：功能未能确认；可见对 AudioAACENCSortBookNumbers、AudioAACENCWriteScalefactors 的调用。
// rea decompile_all
// name: FUN_001083f8
// address: 0x1083f8
// body: available
// range: 0x1083f8-0x1086e3 inclusive
// range: 0x1086e8-0x1088df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001083f8(long param_1,undefined8 param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int local_38;
  int local_14;
  
  if (param_5 == 0) {
    if (param_3 == 0) {
      iVar4 = FUN_00107f10(param_1,param_2,param_4,0);
      iVar9 = AudioAACENCSortBookNumbers(param_1,param_2,0);
      local_38 = AudioAACENCWriteScalefactors(param_1,param_2,0);
      local_38 = local_38 + iVar4 + 8 + iVar9;
    }
    else {
      iVar4 = AudioAACENCSortBookNumbers(param_1,param_2,0);
      local_38 = AudioAACENCWriteScalefactors(param_1,param_2,0);
      local_38 = iVar4 + 8 + local_38;
    }
    if (*(int *)(param_1 + 0x858) != 0) goto LAB_00108464;
    iVar4 = local_38 + 2;
  }
  else {
    PutBit(param_2,(long)*(int *)(param_1 + 0x10),8);
    if (param_3 == 0) {
      iVar4 = FUN_00107f10(param_1,param_2,param_4,0,param_5);
      local_38 = AudioAACENCSortBookNumbers(param_1,param_2,param_5);
      local_38 = iVar4 + 8 + local_38;
    }
    else {
      local_38 = AudioAACENCSortBookNumbers(param_1,param_2,param_5);
      local_38 = local_38 + 8;
    }
    iVar4 = AudioAACENCWriteScalefactors(param_1,param_2,param_5);
    local_38 = local_38 + iVar4;
    PutBit(param_2,0,1);
    iVar4 = local_38 + 2;
    PutBit(param_2,(long)*(int *)(param_1 + 0x858),1);
    if (*(int *)(param_1 + 0x858) == 0) goto LAB_001087b0;
LAB_00108464:
    local_38 = local_38 + 1;
    piVar14 = (int *)(param_1 + 0x880);
    bVar3 = *(int *)(param_1 + 8) == 2;
    iVar9 = 0xb;
    if (bVar3) {
      iVar9 = 7;
    }
    iVar4 = 3;
    if (bVar3) {
      iVar4 = 9;
    }
    uVar5 = 5;
    if (bVar3) {
      uVar5 = 3;
    }
    uVar6 = 6;
    if (bVar3) {
      uVar6 = 4;
    }
    uVar7 = 2;
    if (bVar3) {
      uVar7 = 1;
    }
    iVar8 = 1;
    if (bVar3) {
      iVar8 = 8;
    }
    do {
      iVar16 = piVar14[-2];
      if (param_5 == 0) {
        if (iVar16 != 0) {
          local_14 = piVar14[-1];
LAB_00108500:
          iVar4 = iVar4 + 1 + iVar16 * iVar9;
          if (0 < iVar16) {
            piVar13 = piVar14;
            do {
              iVar17 = *piVar13;
              if (param_5 == 0) {
                if (iVar17 != 0) {
                  iVar4 = iVar4 + 2 + (local_14 - piVar13[2]) * iVar17;
                }
              }
              else {
                PutBit(param_2,(long)piVar13[3],uVar6);
                PutBit(param_2,(long)iVar17,uVar5);
                if (iVar17 != 0) {
                  PutBit(param_2,(long)piVar13[1],1);
                  PutBit(param_2,(long)piVar13[2],1);
                  uVar1 = local_14 - piVar13[2];
                  iVar4 = iVar4 + 2 + iVar17 * uVar1;
                  if (0 < iVar17) {
                    iVar18 = 1;
                    puVar15 = (uint *)(piVar13 + 0x59);
                    do {
                      iVar18 = iVar18 + 1;
                      PutBit(param_2,(long)(int)(~(-1 << (ulong)(uVar1 & 0x1f)) & *puVar15),uVar1);
                      puVar15 = puVar15 + 1;
                    } while (iVar18 <= iVar17);
                  }
                }
              }
              piVar13 = piVar13 + 0x6e;
            } while (piVar13 != piVar14 + (ulong)(iVar16 - 1) * 0x6e + 0x6e);
          }
        }
      }
      else {
        PutBit(param_2,(long)iVar16,uVar7);
        if (iVar16 != 0) {
          local_14 = piVar14[-1];
          PutBit(param_2,(long)(local_14 + -3),1);
          goto LAB_00108500;
        }
      }
      piVar14 = piVar14 + 0x1ba;
    } while (piVar14 != (int *)(param_1 + (ulong)(iVar8 - 1) * 0x6e8 + 0xf68));
    iVar4 = iVar4 + local_38;
    if (param_5 != 0) {
LAB_001087b0:
      PutBit(param_2,0,1);
      iVar9 = *(int *)(param_1 + 0x638);
      lVar10 = *(long *)(param_1 + 0x840);
      lVar11 = *(long *)(param_1 + 0x848);
      if (iVar9 < 1) {
        return iVar4 + 1;
      }
      lVar12 = 0;
      iVar8 = 0;
      do {
        iVar16 = *(int *)(lVar11 + lVar12 * 4);
        if (0 < iVar16) {
          PutBit(param_2,(long)*(int *)(lVar10 + lVar12 * 4),iVar16);
          iVar9 = *(int *)(param_1 + 0x638);
          iVar8 = iVar8 + *(int *)(lVar11 + lVar12 * 4);
        }
        iVar16 = (int)lVar12;
        lVar12 = lVar12 + 1;
      } while (iVar16 + 1 < iVar9);
      return iVar8 + iVar4 + 1;
    }
  }
  iVar9 = *(int *)(param_1 + 0x638);
  lVar10 = *(long *)(param_1 + 0x848);
  if (iVar9 < 1) {
    return iVar4 + 1;
  }
  uVar1 = (iVar9 - 4U >> 2) + 1;
  iVar8 = uVar1 * 4;
  if (iVar9 - 1U < 3) {
    iVar16 = 0;
    iVar8 = 0;
  }
  else {
    iVar16 = 0;
    iVar17 = 0;
    iVar18 = 0;
    iVar19 = 0;
    lVar11 = 0;
    do {
      lVar12 = lVar11 * 0x10;
      lVar11 = lVar11 + 1;
      puVar2 = (undefined8 *)(lVar10 + lVar12);
      uVar21 = puVar2[1];
      uVar20 = *puVar2;
      iVar16 = iVar16 + (int)uVar20;
      iVar17 = iVar17 + (int)((ulong)uVar20 >> 0x20);
      iVar18 = iVar18 + (int)uVar21;
      iVar19 = iVar19 + (int)((ulong)uVar21 >> 0x20);
    } while ((uint)lVar11 < uVar1);
    iVar16 = iVar16 + iVar17 + iVar18 + iVar19;
    if (iVar9 == iVar8) goto LAB_00108628;
  }
  iVar16 = iVar16 + *(int *)(lVar10 + (long)iVar8 * 4);
  if (iVar8 + 1 < iVar9) {
    lVar10 = lVar10 + (long)iVar8 * 4;
    iVar16 = iVar16 + *(int *)(lVar10 + 4);
    if (iVar8 + 2 < iVar9) {
      iVar16 = iVar16 + *(int *)(lVar10 + 8);
    }
  }
LAB_00108628:
  return iVar16 + iVar4 + 1;
}

