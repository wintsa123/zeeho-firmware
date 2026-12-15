// 功能：功能未能确认；可见对 QImage::width、QImage::height 的调用。
// rea decompile_all
// name: FUN_003296d4
// address: 0x3296d4
// body: available
// range: 0x3296d4-0x329a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003296d4(long param_1,double *param_2,QImage *param_3,long param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  double dVar18;
  short asStack_800 [3];
  undefined1 auStack_7fa [2042];
  
  lVar17 = *(long *)(param_1 + 0x18);
  iVar5 = QImage::width(param_3);
  iVar6 = QImage::height(param_3);
  dVar18 = param_2[1];
  iVar7 = FUN_001fa1e0((double)iVar6 + dVar18);
  lVar17 = *(long *)(lVar17 + 0x210);
  iVar6 = *(int *)(lVar17 + 0x24);
  if (iVar7 < iVar6) {
    iVar6 = iVar7;
  }
  iVar7 = FUN_001fa1e0(dVar18);
  dVar18 = *param_2;
  if (iVar7 < 0) {
    iVar7 = 0;
  }
  iVar8 = FUN_001fa1e0((double)iVar5 + dVar18);
  iVar1 = *(int *)(lVar17 + 0x20);
  if (iVar8 < iVar1) {
    iVar1 = iVar8;
  }
  iVar9 = FUN_001fa1e0(dVar18);
  iVar8 = iVar9;
  if (iVar9 < 0) {
    iVar8 = 0;
  }
  iVar10 = QImage::format(param_3);
  iVar13 = 0;
  do {
    if (iVar6 <= iVar7) {
      if (iVar13 != 0) {
        (**(code **)(param_4 + 8))(iVar13,asStack_800,param_4);
      }
      return;
    }
    iVar11 = FUN_001fa1e0(param_2[1]);
    lVar17 = QImage::scanLine(param_3,iVar7 - iVar11);
    if (iVar10 == 2) {
      for (iVar11 = 0; iVar11 < iVar1 - iVar8; iVar11 = iVar11 + 1) {
        uVar14 = (iVar8 - iVar9) + iVar11;
        uVar12 = uVar14 & 7;
        uVar15 = (uint)*(byte *)(lVar17 + ((int)uVar14 >> 3));
        if (uVar15 == 0) {
          if (-1 < (int)-uVar14) {
            uVar12 = -(-uVar14 & 7);
          }
          iVar11 = (iVar11 - uVar12) + 7;
        }
        else if (((int)uVar15 >> uVar12 & 1U) != 0) {
          lVar16 = (long)iVar13;
          sVar4 = (short)(iVar8 + iVar11);
          auStack_7fa[lVar16 * 8] = 0xff;
          asStack_800[lVar16 * 4] = sVar4;
          asStack_800[lVar16 * 4 + 2] = (short)iVar7;
          uVar12 = uVar14;
          do {
            uVar12 = uVar12 + 1;
            iVar2 = uVar12 - uVar14;
            if (iVar5 <= (int)uVar12) break;
          } while (((int)(uint)*(byte *)(lVar17 + ((int)uVar12 >> 3)) >> (uVar12 & 7) & 1U) != 0);
          iVar3 = iVar2;
          if (iVar1 < sVar4 + iVar2) {
            iVar3 = iVar1 - (iVar8 + iVar11 & 0xffffU);
          }
          asStack_800[lVar16 * 4 + 1] = (short)iVar3;
          iVar13 = iVar13 + 1;
          iVar11 = iVar11 + iVar2;
          if (iVar13 == 0x100) {
            (**(code **)(param_4 + 8))(0x100,asStack_800,param_4);
            iVar13 = 0;
          }
        }
      }
    }
    else {
      for (uVar14 = 0; (int)uVar14 < iVar1 - iVar8; uVar14 = uVar14 + 1) {
        uVar12 = (iVar8 - iVar9) + uVar14;
        uVar15 = (uint)*(byte *)(lVar17 + ((int)uVar12 >> 3));
        if (uVar15 == 0) {
          uVar15 = uVar12 & 7;
          if (-1 < (int)-uVar12) {
            uVar15 = -(-uVar12 & 7);
          }
          uVar14 = (uVar14 - uVar15) + 7;
        }
        else if ((0x80 >> (uVar14 & 7) & uVar15) != 0) {
          lVar16 = (long)iVar13;
          sVar4 = (short)(iVar8 + uVar14);
          auStack_7fa[lVar16 * 8] = 0xff;
          asStack_800[lVar16 * 4] = sVar4;
          asStack_800[lVar16 * 4 + 2] = (short)iVar7;
          uVar15 = uVar12;
          do {
            uVar15 = uVar15 + 1;
            iVar11 = uVar15 - uVar12;
            if (iVar5 <= (int)uVar15) break;
          } while (((uint)*(byte *)(lVar17 + ((int)uVar15 >> 3)) & 0x80 >> (uVar15 & 7)) != 0);
          iVar2 = iVar11;
          if (iVar1 < sVar4 + iVar11) {
            iVar2 = iVar1 - (iVar8 + uVar14 & 0xffff);
          }
          asStack_800[lVar16 * 4 + 1] = (short)iVar2;
          iVar13 = iVar13 + 1;
          uVar14 = uVar14 + iVar11;
          if (iVar13 == 0x100) {
            (**(code **)(param_4 + 8))(0x100,asStack_800,param_4);
            iVar13 = 0;
          }
        }
      }
    }
    iVar7 = iVar7 + 1;
  } while( true );
}

