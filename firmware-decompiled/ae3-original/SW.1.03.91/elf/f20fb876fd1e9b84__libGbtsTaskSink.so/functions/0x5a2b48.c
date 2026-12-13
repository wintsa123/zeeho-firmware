// 功能：功能未能确认；可见将 0 写入 lVar9 偏移 5 处的操作。
// rea decompile_all
// name: FUN_005a2b48
// address: 0x5a2b48
// body: available
// range: 0x5a2b48-0x5a2e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005a2b48(long *param_1)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  long lVar6;
  byte bVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  ushort local_420 [8];
  short local_410 [8];
  int local_400 [8];
  int local_3e0 [248];
  
  lVar9 = param_1[4];
  bVar3 = *(byte *)(lVar9 + 1);
  if (bVar3 == 0) {
    lVar15 = 0;
    lVar16 = 0x4000;
    uVar19 = *(byte *)(lVar9 + 2) - 1 & 0xff;
  }
  else {
    bVar7 = *(byte *)(lVar9 + 2);
    uVar18 = 0;
    uVar19 = bVar7 - 1;
    do {
      if (1 < bVar7) {
        uVar12 = 0;
        uVar14 = 0;
        plVar10 = *(long **)(*param_1 + uVar18 * 8);
        lVar16 = *plVar10;
        lVar15 = plVar10[1];
        do {
          iVar13 = *(int *)(lVar15 + uVar14 * 4);
          lVar17 = (-(uVar18 >> 0x1f & 1) & 0xfffffff000000000 | (uVar18 & 0xffffffff) << 4) +
                   (long)(int)uVar12;
          uVar2 = (int)uVar14 + 1;
          iVar8 = iVar13 + *(int *)(lVar16 + uVar14 * 4) + 1 >> 1;
          uVar14 = (ulong)(byte)uVar2;
          local_400[lVar17] = iVar8;
          local_3e0[lVar17] = iVar8 - iVar13;
          uVar12 = uVar2 & 0xff;
        } while ((int)(uVar2 & 0xff) < (int)uVar19);
      }
      uVar18 = uVar18 + 1;
    } while (((uint)uVar18 & 0xff) < (uint)bVar3);
    uVar19 = uVar19 & 0xff;
    lVar15 = 0;
    lVar16 = ((ulong)(byte)(bVar3 - 1) + 1) * 0x40;
  }
  do {
    if (uVar19 != 0) {
      lVar17 = (long)local_400 + lVar15 * 2;
      uVar12 = 0;
      do {
        while( true ) {
          lVar11 = 0;
          iVar8 = 0;
          if (bVar3 == 0) break;
          do {
            puVar1 = (uint *)(lVar17 + lVar11);
            lVar11 = lVar11 + 0x40;
            uVar2 = (int)*puVar1 >> 0x1f;
            iVar13 = (*puVar1 ^ uVar2) - uVar2;
            if (iVar8 < iVar13) {
              iVar8 = iVar13;
            }
          } while (lVar11 != lVar16);
          bVar7 = FUN_005a2588();
          *(ushort *)((long)local_420 + (long)(int)uVar12 * 2 + lVar15 + -0x420 + 0x420) =
               (ushort)bVar7;
          uVar12 = uVar12 + 1;
          lVar17 = lVar17 + 4;
          if (uVar19 <= (uVar12 & 0xff)) goto LAB_005a2c7c;
        }
        lVar17 = lVar17 + 4;
        bVar7 = FUN_005a2588(0);
        *(ushort *)((long)local_420 + (long)(int)uVar12 * 2 + lVar15 + -0x420 + 0x420) =
             (ushort)bVar7;
        uVar12 = uVar12 + 1;
      } while ((uVar12 & 0xff) < uVar19);
    }
LAB_005a2c7c:
    lVar15 = lVar15 + 0x10;
    if (lVar15 == 0x20) {
      lVar15 = 0;
      *(undefined1 *)(lVar9 + 5) = 0;
      lVar9 = param_1[4];
      uVar18 = 0;
      if (1 < *(byte *)(lVar9 + 2)) {
        do {
          while( true ) {
            *(char *)(lVar9 + 5) = *(char *)(lVar9 + 5) << 1;
            sVar4 = local_410[lVar15];
            uVar5 = local_420[lVar15];
            if ((int)*(short *)(*(long *)param_1[1] + uVar18 * 2) +
                (int)*(short *)(((long *)param_1[1])[1] + uVar18 * 2) <=
                (int)(short)uVar5 + (int)sVar4) break;
            lVar16 = 0;
            *(byte *)(param_1[4] + 5) = *(byte *)(param_1[4] + 5) | 2;
            lVar9 = param_1[4];
            uVar19 = (uint)*(byte *)(lVar9 + 1);
            while( true ) {
              if (uVar19 != 0) {
                lVar17 = *param_1;
                uVar14 = 0;
                do {
                  lVar6 = uVar14 * 2;
                  lVar11 = uVar14 * 8;
                  uVar12 = (int)uVar14 + 1;
                  uVar14 = (ulong)(byte)uVar12;
                  *(int *)(*(long *)(*(long *)(lVar17 + lVar11) + lVar16 * 8) + uVar18 * 4) =
                       local_400[lVar15 + (lVar6 + lVar16) * 8];
                  uVar19 = (uint)*(byte *)(lVar9 + 1);
                } while ((uVar12 & 0xff) < uVar19);
              }
              if (lVar16 != 0) break;
              lVar16 = 1;
            }
            uVar19 = (int)uVar18 + 1;
            lVar16 = ((long *)param_1[1])[1];
            uVar12 = uVar19 & 0xff;
            lVar15 = (long)(int)uVar12;
            *(ushort *)(*(long *)param_1[1] + uVar18 * 2) = uVar5;
            *(short *)(lVar16 + uVar18 * 2) = sVar4;
            uVar18 = (ulong)(byte)uVar19;
            if ((int)(*(byte *)(lVar9 + 2) - 1) <= (int)uVar12) {
              return;
            }
          }
          lVar9 = param_1[4];
          uVar19 = (int)uVar18 + 1;
          uVar18 = (ulong)(byte)uVar19;
          uVar19 = uVar19 & 0xff;
          lVar15 = (long)(int)uVar19;
        } while ((int)uVar19 < (int)(*(byte *)(lVar9 + 2) - 1));
      }
      return;
    }
  } while( true );
}

