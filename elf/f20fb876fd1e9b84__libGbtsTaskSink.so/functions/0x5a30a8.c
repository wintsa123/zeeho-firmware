// 功能：功能未能确认；可见对 CsrSbcMemMove、polyPhaseAnalysisSB4 的调用。
// rea decompile_all
// name: CsrSbcEncode
// address: 0x5a30a8
// body: available
// range: 0x5a30a8-0x5a32fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5a329c to 0x5a273c FUN_005a273c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrSbcEncode(long *param_1,long param_2,undefined8 param_3,undefined1 param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  void *__src;
  long lVar8;
  int iVar9;
  ulong uVar10;
  undefined2 *puVar11;
  long lVar12;
  undefined2 *puVar13;
  long lVar14;
  byte *pbVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  
  *(undefined1 *)(param_1[4] + 3) = param_4;
  pbVar15 = (byte *)param_1[4];
  bVar7 = *pbVar15;
  uVar19 = (uint)pbVar15[2];
  if (pbVar15[1] != 0) {
    bVar4 = 0;
    do {
      lVar12 = param_1[5];
      uVar16 = 0;
      bVar6 = 0;
      if (bVar7 != 0) {
        do {
          __src = *(void **)(lVar12 + uVar16 * 8);
          CsrSbcMemMove((void *)((long)__src + (ulong)(byte)uVar19 * 2),__src,
                        (ulong)(uVar19 * 9) << 1);
          pbVar15 = (byte *)param_1[4];
          lVar12 = param_1[5];
          bVar6 = *pbVar15;
          puVar13 = *(undefined2 **)(lVar12 + uVar16 * 8);
          if (bVar6 == 2) {
            uVar10 = (ulong)pbVar15[2];
            puVar11 = (undefined2 *)(param_2 + uVar10 * 4 + -4 + uVar16 * 2);
            if (pbVar15[2] != 0) goto LAB_005a3148;
LAB_005a32bc:
            uVar19 = 0;
          }
          else {
            bVar7 = pbVar15[2];
            uVar10 = (ulong)bVar7;
            puVar11 = (undefined2 *)(param_2 + (ulong)(bVar7 >> 1) * 4 + -2);
            if (bVar7 == 0) goto LAB_005a32bc;
LAB_005a3148:
            do {
              uVar19 = (int)uVar10 - 1;
              *puVar13 = *puVar11;
              uVar10 = (ulong)(byte)uVar19;
              bVar6 = *pbVar15;
              puVar11 = puVar11 + -(ulong)bVar6;
              puVar13 = puVar13 + 1;
            } while ((uVar19 & 0xff) != 0);
            uVar19 = (uint)pbVar15[2];
          }
          uVar2 = (int)uVar16 + 1;
          uVar16 = (ulong)(byte)uVar2;
        } while ((uVar2 & 0xff) < (uint)bVar6);
      }
      if (uVar19 == 4) {
        polyPhaseAnalysisSB4(param_1,bVar6,bVar4);
      }
      else {
        polyPhaseAnalysisSB8();
      }
      pbVar15 = (byte *)param_1[4];
      bVar4 = bVar4 + 1;
      uVar19 = (uint)pbVar15[2];
      bVar7 = *pbVar15;
      param_2 = param_2 + (ulong)(uVar19 * bVar7 >> 1) * 4;
    } while (bVar4 < pbVar15[1]);
  }
  lVar18 = *param_1;
  lVar12 = param_1[1];
  if (bVar7 != 0) {
    lVar17 = 0;
    do {
      if (uVar19 != 0) {
        lVar14 = *(long *)(lVar12 + lVar17);
        lVar20 = 0;
        do {
          while( true ) {
            bVar4 = pbVar15[1];
            if (bVar4 == 0) break;
            lVar8 = 0;
            iVar5 = 0;
            do {
              lVar1 = lVar8 * 8;
              lVar8 = lVar8 + 1;
              uVar2 = *(uint *)(*(long *)(*(long *)(lVar18 + lVar1) + lVar17) + lVar20 * 4);
              uVar3 = (int)uVar2 >> 0x1f;
              iVar9 = (uVar2 ^ uVar3) - uVar3;
              if (iVar5 < iVar9) {
                iVar5 = iVar9;
              }
              uVar2 = (uint)lVar8 & 0xff;
            } while (uVar2 <= bVar4 && bVar4 != uVar2);
            bVar4 = FUN_005a2588();
            *(ushort *)(lVar14 + lVar20 * 2) = (ushort)bVar4;
            lVar20 = lVar20 + 1;
            if (uVar19 <= ((uint)lVar20 & 0xff)) goto LAB_005a3238;
          }
          bVar4 = FUN_005a2588(0);
          *(ushort *)(lVar14 + lVar20 * 2) = (ushort)bVar4;
          lVar20 = lVar20 + 1;
        } while (((uint)lVar20 & 0xff) < uVar19);
      }
LAB_005a3238:
      lVar17 = lVar17 + 8;
    } while (lVar17 != ((ulong)(byte)(bVar7 - 1) + 1) * 8);
  }
  if (pbVar15[6] == 3) {
    FUN_005a2b48(param_1);
    pbVar15 = (byte *)param_1[4];
  }
  bitAllocate(param_1,pbVar15[7],*pbVar15,pbVar15[6],pbVar15[2],pbVar15[4],pbVar15[3]);
  calcLevels(param_1);
  *(undefined8 *)(param_1[4] + 0x10) = param_3;
  FUN_005a273c(param_1);
  return;
}

