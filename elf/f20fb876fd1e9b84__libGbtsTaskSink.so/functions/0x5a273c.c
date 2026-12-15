// 功能：功能未能确认；可见对 sbcCalcCRC 的调用。
// rea decompile_all
// name: FUN_005a273c
// address: 0x5a273c
// body: available
// range: 0x5a273c-0x5a2b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_005a273c(long *param_1)

{
  long lVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined2 uVar6;
  ushort uVar7;
  short sVar8;
  uint uVar9;
  bool bVar10;
  long lVar11;
  long lVar12;
  byte *pbVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  ulong uVar22;
  long *plVar23;
  long lVar24;
  ulong uVar25;
  undefined2 local_200 [256];
  
  lVar24 = *(long *)(param_1[4] + 0x10);
  lVar16 = lVar24 + 3;
  *(undefined1 *)(lVar24 + 3) = 0xf;
  plVar23 = param_1 + 4;
  lVar12 = *plVar23;
  *(undefined4 *)(lVar12 + 0xc) = 0;
  *(undefined2 *)(lVar12 + 10) = 0x20;
  FUN_005a26c0(plVar23,8,0x9c);
  uVar2 = *(undefined1 *)(param_1[4] + 4);
  FUN_005a26c0(plVar23,2,uVar2);
  sbcCalcCRC(2,uVar2,lVar16);
  uVar17 = *(byte *)(param_1[4] + 1) - 4 >> 2 & 0xffff;
  FUN_005a26c0(plVar23,2,uVar17);
  sbcCalcCRC(2,uVar17,lVar16);
  uVar2 = *(undefined1 *)(param_1[4] + 6);
  FUN_005a26c0(plVar23,2,uVar2);
  sbcCalcCRC(2,uVar2,lVar16);
  uVar2 = *(undefined1 *)(param_1[4] + 7);
  FUN_005a26c0(plVar23,1,uVar2);
  sbcCalcCRC(1,uVar2,lVar16);
  bVar10 = *(char *)(param_1[4] + 2) == '\b';
  FUN_005a26c0(plVar23,1,bVar10);
  sbcCalcCRC(1,bVar10,lVar16);
  uVar2 = *(undefined1 *)(param_1[4] + 3);
  FUN_005a26c0(plVar23,8,uVar2);
  sbcCalcCRC(8,uVar2,lVar16);
  FUN_005a2660(plVar23);
  pbVar13 = (byte *)param_1[4];
  *(long *)(pbVar13 + 0x10) = *(long *)(pbVar13 + 0x10) + 1;
  if (pbVar13[6] == 3) {
    bVar3 = pbVar13[2];
    bVar4 = pbVar13[5];
    FUN_005a26c0(plVar23,bVar3,bVar4);
    sbcCalcCRC(bVar3,bVar4,lVar16);
    pbVar13 = (byte *)param_1[4];
    bVar3 = *pbVar13;
  }
  else {
    bVar3 = *pbVar13;
  }
  uVar25 = 0;
  if (bVar3 != 0) {
    do {
      if (pbVar13[2] != 0) {
        uVar21 = 0;
        do {
          uVar6 = *(undefined2 *)(*(long *)(param_1[1] + uVar25 * 8) + uVar21 * 2);
          uVar17 = (int)uVar21 + 1;
          uVar21 = (ulong)(byte)uVar17;
          FUN_005a26c0(plVar23,4,uVar6);
          sbcCalcCRC(4,uVar6,lVar16);
          pbVar13 = (byte *)param_1[4];
        } while ((uVar17 & 0xff) < (uint)pbVar13[2]);
      }
      uVar17 = (int)uVar25 + 1;
      bVar3 = *pbVar13;
      uVar25 = (ulong)(byte)uVar17;
    } while ((uVar17 & 0xff) < (uint)bVar3);
    if (bVar3 != 0) {
      bVar4 = pbVar13[2];
      bVar5 = pbVar13[1];
      lVar16 = 0;
      do {
        if (bVar4 != 0) {
          lVar12 = 0;
          lVar19 = *(long *)(param_1[2] + lVar16);
          do {
            if (*(short *)(lVar19 + lVar12) != 0) {
              uVar7 = *(ushort *)(*(long *)(param_1[3] + lVar16) + lVar12);
              uVar17 = (uint)*(short *)(*(long *)(param_1[1] + lVar16) + lVar12);
              if (bVar5 != 0) {
                lVar18 = *param_1;
                lVar11 = 0;
                do {
                  lVar1 = lVar11 * 8;
                  lVar15 = lVar11 * 0x20;
                  lVar11 = lVar11 + 1;
                  uVar9 = ((1 << (ulong)(uVar17 + 0xe & 0x1f)) +
                          *(int *)(*(long *)(*(long *)(lVar18 + lVar1) + lVar16) + lVar12 * 2)) * 2;
                  uVar14 = (uint)uVar7;
                  *(short *)((long)local_200 + lVar15 + lVar16 * 2 + lVar12) =
                       (short)((int)(((int)uVar9 >> 0x10) * uVar14 +
                                    ((uVar9 & 0xffff) * uVar14 >> 0x10)) >> (uVar17 & 0x1f));
                } while (lVar11 != (ulong)(byte)(bVar5 - 1) + 1);
              }
            }
            lVar12 = lVar12 + 2;
          } while (lVar12 != ((ulong)(byte)(bVar4 - 1) + 1) * 2);
        }
        lVar16 = lVar16 + 8;
      } while (lVar16 != ((ulong)(byte)(bVar3 - 1) + 1) * 8);
      goto LAB_005a2a20;
    }
  }
  bVar5 = pbVar13[1];
LAB_005a2a20:
  uVar25 = 0;
  if (bVar5 != 0) {
    do {
      uVar21 = 0;
      if (*pbVar13 != 0) {
        do {
          if (pbVar13[2] != 0) {
            uVar22 = 0;
            do {
              while( true ) {
                iVar20 = (int)uVar22;
                sVar8 = *(short *)(*(long *)(param_1[2] + uVar21 * 8) + uVar22 * 2);
                if (sVar8 == 0) break;
                uVar22 = (ulong)(byte)(iVar20 + 1U);
                FUN_005a26c0(plVar23,sVar8,
                             local_200[(uVar25 * 2 + (long)(int)uVar21) * 8 + (long)iVar20]);
                pbVar13 = (byte *)param_1[4];
                if ((uint)pbVar13[2] <= (iVar20 + 1U & 0xff)) goto LAB_005a2aac;
              }
              uVar22 = (ulong)(byte)(iVar20 + 1U);
            } while ((iVar20 + 1U & 0xff) < (uint)pbVar13[2]);
          }
LAB_005a2aac:
          uVar17 = (int)uVar21 + 1;
          uVar21 = (ulong)(byte)uVar17;
        } while ((uVar17 & 0xff) < (uint)*pbVar13);
      }
      uVar17 = (int)uVar25 + 1;
      uVar25 = (ulong)(byte)uVar17;
    } while ((uVar17 & 0xff) < (uint)pbVar13[1]);
  }
  FUN_005a2660(plVar23);
  return *(long *)(param_1[4] + 0x10) - lVar24;
}

