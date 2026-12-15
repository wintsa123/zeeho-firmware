// 功能：功能未能确认；可见对 ix_max、count_bit_ESC 的调用。
// rea decompile_all
// name: FUN_00114128
// address: 0x114128
// body: available
// range: 0x114128-0x1142d3 inclusive
// range: 0x1142d8-0x1142fb inclusive
// range: 0x114300-0x114413 inclusive
// range: 0x114418-0x114523 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11424c to 0x104af0 count_bit_ESC (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114128(long param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  long lVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  
  *(undefined8 *)(param_1 + 0x5890) = *(undefined8 *)(param_1 + 0x5888);
  ix_max();
  iVar10 = *(int *)(param_1 + 0x589c);
  if (iVar10 == 0) {
    *(undefined4 *)(param_1 + 0x5898) = 0;
    return;
  }
  if (iVar10 == 1) {
    piVar8 = *(int **)(param_1 + 0x5888);
    *(int **)(param_1 + 0x5890) = piVar8;
    puVar5 = PTR_t1l_00137080;
    if (*(int *)(param_1 + 0x58b4) < 1) {
      iVar10 = 0;
    }
    else {
      iVar10 = 0;
      piVar7 = piVar8 + ((ulong)(*(int *)(param_1 + 0x58b4) - 1) + 1) * 2;
      do {
        iVar15 = *piVar8;
        iVar13 = piVar8[1];
        piVar8 = piVar8 + 2;
        *(int **)(param_1 + 0x5890) = piVar8;
        iVar10 = iVar10 + (uint)(byte)puVar5[iVar13 + iVar15 * 2];
      } while (piVar8 != piVar7);
    }
    *(int *)(param_1 + 0xa148) = *(int *)(param_1 + 0xa148) + iVar10;
    *(undefined4 *)(param_1 + 0x5898) = 1;
    return;
  }
  if (iVar10 < 4) {
    lVar6 = *(long *)(param_1 + 0x5888);
    *(long *)(param_1 + 0x5890) = lVar6;
    iVar10 = *(int *)(huf_tbl_noESC + (long)(iVar10 + -1) * 4);
    *(int *)(param_1 + 0x58a8) = iVar10;
    puVar1 = table56;
    if (iVar10 == 2) {
      puVar1 = table23;
    }
    if (*(int *)(param_1 + 0x58b4) < 1) {
      uVar9 = 0;
    }
    else {
      uVar16 = (ulong)(*(int *)(param_1 + 0x58b4) - 1);
      uVar11 = 0;
      piVar8 = (int *)(lVar6 + 4);
      do {
        piVar7 = piVar8 + 2;
        uVar11 = uVar11 + *(int *)(puVar1 + (long)(*piVar8 +
                                                  *(int *)(AudioMP3ENCxlen_Huffman +
                                                          (long)iVar10 * 4) * piVar8[-1]) * 4);
        piVar8 = piVar7;
      } while ((int *)(lVar6 + uVar16 * 8 + 0xc) != piVar7);
      *(ulong *)(param_1 + 0x5890) = lVar6 + (uVar16 + 1) * 8;
      uVar9 = uVar11 >> 0x10;
      if ((uVar11 & 0xffff) < uVar9) {
        iVar10 = iVar10 + 1;
        *(int *)(param_1 + 0x58a8) = iVar10;
        uVar9 = uVar11 & 0xffff;
      }
    }
    *(uint *)(param_1 + 0xa148) = *(int *)(param_1 + 0xa148) + uVar9;
    *(int *)(param_1 + 0x5898) = iVar10;
    return;
  }
  if (iVar10 < 0x10) {
    piVar8 = *(int **)(param_1 + 0x5888);
    iVar10 = *(int *)(huf_tbl_noESC + (long)(iVar10 + -1) * 4);
    lVar17 = *(long *)(&AudioMP3ENChlen_Huffman + (long)(iVar10 + 1) * 8);
    iVar15 = *(int *)(AudioMP3ENCxlen_Huffman + (long)iVar10 * 4);
    lVar6 = *(long *)(&AudioMP3ENChlen_Huffman + (long)iVar10 * 8);
    *(int **)(param_1 + 0x5890) = piVar8;
    *(int *)(param_1 + 0x58a8) = iVar10;
    lVar18 = *(long *)(&AudioMP3ENChlen_Huffman + (long)(iVar10 + 2) * 8);
    if (*(int *)(param_1 + 0x58b4) < 1) {
      iVar13 = 0;
    }
    else {
      iVar13 = 0;
      iVar12 = 0;
      piVar7 = piVar8 + ((ulong)(*(int *)(param_1 + 0x58b4) - 1) + 1) * 2;
      iVar14 = 0;
      do {
        iVar2 = *piVar8;
        iVar3 = piVar8[1];
        piVar8 = piVar8 + 2;
        *(int **)(param_1 + 0x5890) = piVar8;
        iVar3 = iVar3 + iVar15 * iVar2;
        iVar14 = iVar14 + (uint)*(byte *)(lVar6 + iVar3);
        iVar12 = iVar12 + (uint)*(byte *)(lVar17 + iVar3);
        iVar13 = iVar13 + (uint)*(byte *)(lVar18 + iVar3);
      } while (piVar8 != piVar7);
      iVar15 = iVar10 + 1;
      if (iVar14 <= iVar12) {
        iVar15 = iVar10;
        iVar12 = iVar14;
      }
      iVar10 = iVar10 + 2;
      if (iVar12 <= iVar13) {
        iVar13 = iVar12;
        iVar10 = iVar15;
      }
    }
    *(int *)(param_1 + 0xa148) = *(int *)(param_1 + 0xa148) + iVar13;
    *(int *)(param_1 + 0x5898) = iVar10;
    return;
  }
  if (0x200e < iVar10) {
    *(undefined4 *)(param_1 + 0xa148) = 100000;
    *(undefined4 *)(param_1 + 0x5898) = 0xffffffff;
    return;
  }
  iVar10 = iVar10 + -0xf;
  *(int *)(param_1 + 0x589c) = iVar10;
  *(undefined4 *)(param_1 + 0x58a4) = 0x18;
  if (iVar10 < (int)0x10) {
    iVar15 = 0x10;
    *(undefined4 *)(param_1 + 0x58a0) = 0x10;
  }
  else {
    iVar15 = 0x19;
    *(undefined4 *)(param_1 + 0x58a4) = 0x19;
    if ((int)0x1f < iVar10) {
      iVar15 = 0x1a;
      *(undefined4 *)(param_1 + 0x58a4) = 0x1a;
      if ((int)0x3f < iVar10) {
        iVar15 = 0x1b;
        *(undefined4 *)(param_1 + 0x58a4) = 0x1b;
        if ((int)0x7f < iVar10) {
          *(undefined4 *)(param_1 + 0x58a4) = 0x1c;
          if (iVar10 < (int)0x100) {
            iVar15 = 0x1c;
          }
          else {
            iVar15 = 0x1d;
            *(undefined4 *)(param_1 + 0x58a4) = 0x1d;
            if ((int)0x1ff < iVar10) {
              iVar15 = 0x1e;
              *(undefined4 *)(param_1 + 0x58a4) = 0x1e;
              if ((int)0x7ff < iVar10) {
                iVar15 = 0x1f;
                *(undefined4 *)(param_1 + 0x58a4) = 0x1f;
                if ((int)0x1fff < iVar10) {
                  lVar6 = 0x18;
                  *(undefined4 *)(param_1 + 0x58a4) = 0x20;
LAB_00114234:
                  *(int *)(param_1 + 0x58a0) = (int)lVar6;
                  goto LAB_00114238;
                }
              }
            }
          }
        }
      }
    }
    iVar15 = iVar15 + -8;
    *(int *)(param_1 + 0x58a0) = iVar15;
  }
  if (*(int *)(linmax_Huffman + (long)iVar15 * 4) < iVar10) {
    lVar6 = (long)(iVar15 + 1);
    lVar17 = (ulong)(0x17 - iVar15) + lVar6;
    do {
      uVar4 = (undefined4)lVar6;
      if (lVar6 == lVar17) goto LAB_00114234;
      lVar6 = lVar6 + 1;
    } while (*(int *)(largetbl + lVar6 * 4 + 0x3fc) < iVar10);
    *(undefined4 *)(param_1 + 0x58a0) = uVar4;
  }
LAB_00114238:
  *(undefined8 *)(param_1 + 0x5890) = *(undefined8 *)(param_1 + 0x5888);
  count_bit_ESC(param_1);
  return;
}

