// 功能：功能未能确认；函数体调用了 FUN_0012b83c。
// rea decompile_all
// name: FUN_0011b2d4
// address: 0x11b2d4
// body: available
// range: 0x11b2d4-0x11b9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011b2d4(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  ushort *puVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  code *pcVar17;
  ulong uVar18;
  short *psVar19;
  int iVar20;
  ulong uVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  int iVar25;
  ulong uVar26;
  int iVar27;
  short *psVar28;
  short *psVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  uint uVar39;
  long lVar40;
  long lVar41;
  long local_8;
  
  lVar41 = *(long *)(param_1 + 0x248);
  iVar1 = *(int *)(param_1 + 0x1a8);
  lVar37 = *(long *)(lVar41 + 0x88);
  while ((*(int *)(param_1 + 0xac) <= *(int *)(param_1 + 0xb4) &&
         (*(int *)((long)*(undefined8 **)(param_1 + 600) + 0x24) == 0))) {
    if (*(int *)(param_1 + 0xac) == *(int *)(param_1 + 0xb4)) {
      uVar2 = *(uint *)(param_1 + 0xb8);
      if (*(int *)(param_1 + 0x214) == 0) {
        uVar2 = uVar2 + 1;
      }
      if (uVar2 < *(uint *)(param_1 + 0xb0)) break;
    }
    uVar13 = (*(code *)**(undefined8 **)(param_1 + 600))(param_1);
    if ((int)uVar13 == 0) {
      return uVar13;
    }
  }
  lVar38 = *(long *)(param_1 + 0x130);
  lVar40 = 0;
  while( true ) {
    lVar36 = (long)(int)lVar40;
    uVar2 = *(uint *)(param_1 + 0xb8);
    if (*(int *)(param_1 + 0x38) <= (int)lVar40) break;
    if (*(int *)(lVar38 + 0x34) != 0) {
      uVar22 = *(uint *)(lVar38 + 0xc);
      if (uVar2 < iVar1 - 1U) {
        bVar6 = false;
        uVar39 = uVar22;
        uVar4 = uVar22 << 1;
      }
      else {
        uVar39 = 0;
        if (uVar22 != 0) {
          uVar39 = *(uint *)(lVar38 + 0x20) / uVar22;
        }
        uVar39 = *(uint *)(lVar38 + 0x20) - uVar39 * uVar22;
        if (uVar39 == 0) {
          uVar39 = uVar22;
        }
        bVar6 = true;
        uVar4 = uVar39;
      }
      pcVar17 = *(code **)(*(long *)(param_1 + 8) + 0x40);
      uVar10 = *(undefined8 *)(lVar41 + lVar40 * 8 + 0x90);
      if (uVar2 == 0) {
        plVar8 = (long *)(*pcVar17)(param_1,uVar10,0,uVar4,0);
      }
      else {
        lVar7 = (*pcVar17)(param_1,uVar10,(uVar2 - 1) * uVar22,uVar4 + uVar22,0);
        plVar8 = (long *)(lVar7 + (long)*(int *)(lVar38 + 0xc) * 8);
      }
      lVar7 = *(long *)(lVar41 + 0xe0) + lVar40 * 0x18;
      puVar11 = *(ushort **)(lVar38 + 0x50);
      uVar13 = (ulong)*puVar11;
      uVar21 = (ulong)puVar11[0x10];
      uVar26 = (ulong)puVar11[1];
      uVar23 = (ulong)puVar11[8];
      uVar18 = (ulong)puVar11[9];
      uVar16 = (ulong)puVar11[2];
      pcVar17 = *(code **)(*(long *)(param_1 + 0x270) + lVar36 * 8 + 8);
      local_8 = *(long *)(param_2 + lVar40 * 8);
      for (iVar20 = 0; iVar20 < (int)uVar39; iVar20 = iVar20 + 1) {
        uVar24 = (ulong)*(uint *)(*(long *)(param_1 + 0x238) + (lVar36 + 4) * 4 + 0xc);
        psVar19 = (short *)(*plVar8 + uVar24 * 0x80);
        if (iVar20 == 0 && uVar2 == 0) {
          psVar28 = psVar19;
        }
        else {
          psVar28 = (short *)plVar8[-1];
        }
        if ((bVar6) && (uVar39 - 1 == iVar20)) {
          psVar29 = psVar19;
        }
        else {
          psVar29 = (short *)plVar8[1];
        }
        iVar14 = (int)*(short *)(*plVar8 + uVar24 * 0x80);
        iVar32 = 0;
        iVar3 = *(int *)(lVar38 + 0x1c);
        iVar35 = (int)*psVar28;
        iVar30 = (int)*psVar28;
        iVar25 = iVar14;
        iVar15 = (int)*psVar29;
        iVar27 = (int)*psVar29;
        while (uVar22 = (uint)uVar24,
              uVar22 <= *(uint *)(*(long *)(param_1 + 0x238) + (lVar36 + 0x10) * 4 + 4)) {
          FUN_0012b83c(psVar19,lVar37,1);
          if (uVar22 < iVar3 - 1U) {
            iVar34 = (int)psVar29[0x40];
            iVar33 = (int)psVar28[0x40];
            iVar31 = (int)psVar19[0x40];
          }
          else {
            iVar34 = iVar27;
            iVar33 = iVar30;
            iVar31 = iVar25;
          }
          uVar4 = *(uint *)(lVar7 + 4);
          if ((uVar4 != 0) && (*(short *)(lVar37 + 2) == 0)) {
            lVar9 = (long)(iVar14 - iVar31) * uVar13 * 0x24;
            if (lVar9 < 0) {
              iVar12 = 0;
              if (uVar26 != 0) {
                iVar12 = (int)((uVar26 * 0x80 - lVar9) / (uVar26 << 8));
              }
              if ((0 < (int)uVar4) && (iVar5 = 1 << (ulong)(uVar4 & 0x1f), iVar5 <= iVar12)) {
                iVar12 = iVar5 + -1;
              }
              iVar12 = -iVar12;
            }
            else {
              iVar12 = 0;
              if (uVar26 != 0) {
                iVar12 = (int)((uVar26 * 0x80 + lVar9) / (uVar26 << 8));
              }
              if ((0 < (int)uVar4) && (iVar5 = 1 << (ulong)(uVar4 & 0x1f), iVar5 <= iVar12)) {
                iVar12 = iVar5 + -1;
              }
            }
            *(short *)(lVar37 + 2) = (short)iVar12;
          }
          uVar4 = *(uint *)(lVar7 + 8);
          if ((uVar4 != 0) && (*(short *)(lVar37 + 0x10) == 0)) {
            lVar9 = (long)(iVar30 - iVar27) * uVar13 * 0x24;
            if (lVar9 < 0) {
              iVar12 = 0;
              if (uVar23 != 0) {
                iVar12 = (int)((uVar23 * 0x80 - lVar9) / (uVar23 << 8));
              }
              if ((0 < (int)uVar4) && (iVar5 = 1 << (ulong)(uVar4 & 0x1f), iVar5 <= iVar12)) {
                iVar12 = iVar5 + -1;
              }
              iVar12 = -iVar12;
            }
            else {
              iVar12 = 0;
              if (uVar23 != 0) {
                iVar12 = (int)((uVar23 * 0x80 + lVar9) / (uVar23 << 8));
              }
              if ((0 < (int)uVar4) && (iVar5 = 1 << (ulong)(uVar4 & 0x1f), iVar5 <= iVar12)) {
                iVar12 = iVar5 + -1;
              }
            }
            *(short *)(lVar37 + 0x10) = (short)iVar12;
          }
          uVar4 = *(uint *)(lVar7 + 0xc);
          if ((uVar4 != 0) && (*(short *)(lVar37 + 0x20) == 0)) {
            lVar9 = (long)(iVar30 + iVar27 + iVar25 * -2) * uVar13 * 9;
            if (lVar9 < 0) {
              iVar12 = 0;
              if (uVar21 != 0) {
                iVar12 = (int)((uVar21 * 0x80 - lVar9) / (uVar21 << 8));
              }
              if ((0 < (int)uVar4) && (iVar5 = 1 << (ulong)(uVar4 & 0x1f), iVar5 <= iVar12)) {
                iVar12 = iVar5 + -1;
              }
              iVar12 = -iVar12;
            }
            else {
              iVar12 = 0;
              if (uVar21 != 0) {
                iVar12 = (int)((uVar21 * 0x80 + lVar9) / (uVar21 << 8));
              }
              if ((0 < (int)uVar4) && (iVar5 = 1 << (ulong)(uVar4 & 0x1f), iVar5 <= iVar12)) {
                iVar12 = iVar5 + -1;
              }
            }
            *(short *)(lVar37 + 0x20) = (short)iVar12;
          }
          uVar4 = *(uint *)(lVar7 + 0x10);
          if ((uVar4 != 0) && (*(short *)(lVar37 + 0x12) == 0)) {
            lVar9 = (long)(((iVar35 - iVar33) - iVar15) + iVar34) * uVar13 * 5;
            if (lVar9 < 0) {
              iVar35 = 0;
              if (uVar18 != 0) {
                iVar35 = (int)((uVar18 * 0x80 - lVar9) / (uVar18 << 8));
              }
              if ((0 < (int)uVar4) && (iVar15 = 1 << (ulong)(uVar4 & 0x1f), iVar15 <= iVar35)) {
                iVar35 = iVar15 + -1;
              }
              iVar35 = -iVar35;
            }
            else {
              iVar35 = 0;
              if (uVar18 != 0) {
                iVar35 = (int)((uVar18 * 0x80 + lVar9) / (uVar18 << 8));
              }
              if ((0 < (int)uVar4) && (iVar15 = 1 << (ulong)(uVar4 & 0x1f), iVar15 <= iVar35)) {
                iVar35 = iVar15 + -1;
              }
            }
            *(short *)(lVar37 + 0x12) = (short)iVar35;
          }
          uVar4 = *(uint *)(lVar7 + 0x14);
          if ((uVar4 != 0) && (*(short *)(lVar37 + 4) == 0)) {
            lVar9 = (long)(iVar14 + iVar31 + iVar25 * -2) * uVar13 * 9;
            if (lVar9 < 0) {
              iVar35 = 0;
              if (uVar16 != 0) {
                iVar35 = (int)((uVar16 * 0x80 - lVar9) / (uVar16 << 8));
              }
              if ((0 < (int)uVar4) && (iVar14 = 1 << (ulong)(uVar4 & 0x1f), iVar14 <= iVar35)) {
                iVar35 = iVar14 + -1;
              }
              iVar35 = -iVar35;
            }
            else {
              iVar35 = 0;
              if (uVar16 != 0) {
                iVar35 = (int)((uVar16 * 0x80 + lVar9) / (uVar16 << 8));
              }
              if ((0 < (int)uVar4) && (iVar14 = 1 << (ulong)(uVar4 & 0x1f), iVar14 <= iVar35)) {
                iVar35 = iVar14 + -1;
              }
            }
            *(short *)(lVar37 + 4) = (short)iVar35;
          }
          (*pcVar17)(param_1,lVar38,lVar37,local_8,iVar32);
          psVar28 = psVar28 + 0x40;
          iVar32 = iVar32 + *(int *)(lVar38 + 0x24);
          psVar19 = psVar19 + 0x40;
          psVar29 = psVar29 + 0x40;
          iVar35 = iVar30;
          iVar30 = iVar33;
          iVar14 = iVar25;
          iVar25 = iVar31;
          iVar15 = iVar27;
          iVar27 = iVar34;
          uVar24 = (ulong)(uVar22 + 1);
        }
        plVar8 = plVar8 + 1;
        local_8 = local_8 + (long)*(int *)(lVar38 + 0x24) * 8;
      }
    }
    lVar38 = lVar38 + 0x60;
    lVar40 = lVar40 + 1;
  }
  *(uint *)(param_1 + 0xb8) = uVar2 + 1;
  return (ulong)((*(uint *)(param_1 + 0x1a8) <= uVar2 + 1) + 3);
}

