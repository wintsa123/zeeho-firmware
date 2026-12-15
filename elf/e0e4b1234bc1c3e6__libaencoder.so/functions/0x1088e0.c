// 功能：功能未能确认；可见对 PutBit、AudioAACENCSortBookNumbers 的调用。
// rea decompile_all
// name: FUN_001088e0
// address: 0x1088e0
// body: available
// range: 0x1088e0-0x108bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001088e0(long param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  uint *puVar19;
  int *piVar20;
  int iVar21;
  
  iVar9 = 1;
  PutBit(param_2,(long)*(int *)(param_1 + 0x10),8);
  iVar6 = FUN_00107f10(param_1,param_2,param_3,0,1);
  iVar7 = AudioAACENCSortBookNumbers(param_1,param_2,1);
  iVar8 = AudioAACENCWriteScalefactors(param_1,param_2,1);
  PutBit(param_2,0,1);
  PutBit(param_2,(long)*(int *)(param_1 + 0x858),1);
  if (*(int *)(param_1 + 0x858) != 0) {
    bVar5 = *(int *)(param_1 + 8) == 2;
    iVar14 = 0xb;
    if (bVar5) {
      iVar14 = 7;
    }
    iVar9 = 3;
    if (bVar5) {
      iVar9 = 9;
    }
    uVar10 = 5;
    if (bVar5) {
      uVar10 = 3;
    }
    uVar11 = 6;
    if (bVar5) {
      uVar11 = 4;
    }
    uVar12 = 2;
    if (bVar5) {
      uVar12 = 1;
    }
    iVar13 = 1;
    if (bVar5) {
      iVar13 = 8;
    }
    piVar20 = (int *)(param_1 + 0x880);
    do {
      iVar2 = piVar20[-2];
      PutBit(param_2,(long)iVar2,uVar12);
      if (iVar2 != 0) {
        iVar3 = piVar20[-1];
        PutBit(param_2,(long)(iVar3 + -3),1);
        iVar9 = iVar9 + 1 + iVar2 * iVar14;
        if (0 < iVar2) {
          piVar18 = piVar20;
          do {
            iVar1 = *piVar18;
            PutBit(param_2,(long)piVar18[3],uVar11);
            PutBit(param_2,(long)iVar1,uVar10);
            if (iVar1 != 0) {
              PutBit(param_2,(long)piVar18[1],1);
              PutBit(param_2,(long)piVar18[2],1);
              uVar4 = iVar3 - piVar18[2];
              iVar9 = iVar9 + 2 + iVar1 * uVar4;
              if (0 < iVar1) {
                iVar21 = 1;
                puVar19 = (uint *)(piVar18 + 0x59);
                do {
                  iVar21 = iVar21 + 1;
                  PutBit(param_2,(long)(int)(~(-1 << (ulong)(uVar4 & 0x1f)) & *puVar19),uVar4);
                  puVar19 = puVar19 + 1;
                } while (iVar21 <= iVar1);
              }
            }
            piVar18 = piVar18 + 0x6e;
          } while (piVar20 + (ulong)(iVar2 - 1) * 0x6e + 0x6e != piVar18);
        }
      }
      piVar20 = piVar20 + 0x1ba;
    } while (piVar20 != (int *)(param_1 + (ulong)(iVar13 - 1) * 0x6e8 + 0xf68));
  }
  PutBit(param_2,0,1);
  iVar14 = *(int *)(param_1 + 0x638);
  lVar17 = *(long *)(param_1 + 0x840);
  iVar9 = iVar6 + iVar7 + iVar8 + iVar9 + 10;
  lVar16 = *(long *)(param_1 + 0x848);
  if (iVar14 < 1) {
    return iVar9;
  }
  lVar15 = 0;
  iVar6 = 0;
  do {
    iVar7 = *(int *)(lVar16 + lVar15 * 4);
    if (0 < iVar7) {
      PutBit(param_2,(long)*(int *)(lVar17 + lVar15 * 4),iVar7);
      iVar14 = *(int *)(param_1 + 0x638);
      iVar6 = iVar6 + *(int *)(lVar16 + lVar15 * 4);
    }
    iVar7 = (int)lVar15;
    lVar15 = lVar15 + 1;
  } while (iVar7 + 1 < iVar14);
  return iVar9 + iVar6;
}

