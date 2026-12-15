// 功能：功能未能确认；可见对 FT_Load_Glyph 的调用。
// rea decompile_all
// name: FUN_0016aefc
// address: 0x16aefc
// body: available
// range: 0x16aefc-0x16b257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016aefc(long *param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  ushort uVar3;
  short sVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint local_334;
  long local_330 [51];
  long local_198 [51];
  
  puVar19 = (uint *)(&DAT_00199948 + (ulong)*(uint *)(*param_1 + 0xc) * 8);
  plVar8 = (long *)FUN_0016aaa8(param_2);
  do {
    if (*puVar19 == 0x1469) {
      FUN_0016aac8(param_2,plVar8);
      return;
    }
    pcVar10 = &DAT_0019b568 + *puVar19;
    uVar20 = 0;
    plVar1 = param_1 + 0x71f;
    if ((puVar19[1] & 2) != 0) {
      plVar1 = param_1 + 10;
    }
    uVar21 = 0;
    bVar5 = true;
    while (*pcVar10 != '\0') {
      for (; *pcVar10 == ' '; pcVar10 = pcVar10 + 1) {
      }
      if (*pcVar10 == '|') {
        pcVar10 = pcVar10 + 1;
        bVar5 = false;
      }
      else {
        pcVar10 = (char *)FUN_0016aad0(pcVar10,param_1,plVar8,&local_334);
        if ((((local_334 < 2) && (*plVar8 != 0)) &&
            (iVar6 = FT_Load_Glyph(param_2,*plVar8,1), iVar6 == 0)) &&
           (lVar14 = *(long *)(param_2 + 0x98), 2 < *(short *)(lVar14 + 0xca))) {
          lVar18 = *(long *)(lVar14 + 0xd0);
          iVar7 = -1;
          lVar13 = 0;
          iVar6 = 0;
          for (lVar16 = 0; (int)lVar16 < (int)*(short *)(lVar14 + 200); lVar16 = lVar16 + 1) {
            sVar4 = *(short *)(*(long *)(lVar14 + 0xe0) + lVar16 * 2);
            iVar15 = (int)sVar4;
            if (iVar6 < sVar4) {
              uVar3 = (ushort)puVar19[1];
              if ((uVar3 >> 1 & 1) == 0) {
                if ((uVar3 & 1) == 0) {
                  plVar9 = (long *)(lVar18 + (long)iVar6 * 0x10 + 8);
                  do {
                    if ((iVar7 < 0) || (*plVar9 < lVar13)) {
                      lVar13 = *plVar9;
                      iVar7 = iVar6;
                    }
                    iVar6 = iVar6 + 1;
                    plVar9 = plVar9 + 2;
                  } while (iVar6 <= iVar15);
                }
                else {
                  plVar9 = (long *)(lVar18 + (long)iVar6 * 0x10 + 8);
                  do {
                    if ((iVar7 < 0) || (lVar13 < *plVar9)) {
                      lVar13 = *plVar9;
                      iVar7 = iVar6;
                    }
                    iVar6 = iVar6 + 1;
                    plVar9 = plVar9 + 2;
                  } while (iVar6 <= iVar15);
                }
              }
              else {
                lVar11 = (long)iVar6;
                if ((uVar3 & 1) == 0) {
                  do {
                    lVar17 = *(long *)(lVar18 + lVar11 * 0x10);
                    if ((iVar7 < 0) || (lVar17 < lVar13)) {
                      iVar7 = (int)lVar11;
                      lVar13 = lVar17;
                    }
                    lVar11 = lVar11 + 1;
                  } while ((int)lVar11 <= iVar15);
                }
                else {
                  do {
                    lVar17 = *(long *)(lVar18 + lVar11 * 0x10);
                    if ((iVar7 < 0) || (lVar13 < lVar17)) {
                      iVar7 = (int)lVar11;
                      lVar13 = lVar17;
                    }
                    lVar11 = lVar11 + 1;
                  } while ((int)lVar11 <= iVar15);
                }
              }
            }
            iVar6 = iVar15 + 1;
          }
          if (bVar5) {
            local_330[uVar21] = lVar13;
            uVar21 = uVar21 + 1;
          }
          else {
            local_198[uVar20] = lVar13;
            uVar20 = uVar20 + 1;
          }
        }
      }
    }
    if (uVar21 != 0 || uVar20 != 0) {
      FUN_00164ed8(uVar21,local_330);
      FUN_00164ed8(uVar20,local_198);
      uVar2 = *(uint *)((long)plVar1 + 0x1ac);
      *(uint *)((long)plVar1 + 0x1ac) = uVar2 + 1;
      uVar12 = (ulong)uVar2;
      if (uVar20 == 0) {
        plVar9 = plVar1 + uVar12 * 7;
        lVar14 = local_330[uVar21 >> 1];
LAB_0016b018:
        plVar9[0x36] = lVar14;
        plVar9[0x39] = lVar14;
      }
      else {
        lVar14 = local_198[uVar20 >> 1];
        plVar9 = plVar1 + uVar12 * 7;
        if (uVar21 == 0) goto LAB_0016b018;
        plVar9[0x39] = lVar14;
        plVar9[0x36] = local_330[uVar21 >> 1];
      }
      uVar20 = puVar19[1];
      lVar16 = plVar1[uVar12 * 7 + 0x36];
      lVar14 = plVar1[uVar12 * 7 + 0x39];
      if ((lVar14 != lVar16) && ((ushort)(lVar14 < lVar16) != ((ushort)uVar20 & 1))) {
        lVar14 = (lVar14 + lVar16) / 2;
        plVar1[uVar12 * 7 + 0x36] = lVar14;
        plVar1[uVar12 * 7 + 0x39] = lVar14;
      }
      if (((ushort)uVar20 & 1) == 0) {
        *(undefined4 *)(plVar1 + uVar12 * 7 + 0x3c) = 0;
      }
      else {
        *(undefined4 *)(plVar1 + uVar12 * 7 + 0x3c) = 2;
      }
    }
    puVar19 = puVar19 + 2;
  } while( true );
}

