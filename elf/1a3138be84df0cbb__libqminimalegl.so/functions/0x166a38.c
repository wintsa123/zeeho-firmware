// 功能：功能未能确认；可见对 FT_DivFix、FT_MulFix 的调用。
// rea decompile_all
// name: FUN_00166a38
// address: 0x166a38
// body: available
// range: 0x166a38-0x166e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00166a38(undefined8 *param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  short *psVar10;
  short *psVar11;
  undefined8 uVar12;
  byte *pbVar13;
  long lVar14;
  short *psVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  ulong uVar20;
  undefined8 uVar21;
  ulong uVar22;
  long *plVar23;
  undefined1 uVar24;
  undefined8 uVar25;
  ulong uVar26;
  ulong uVar27;
  short *local_8;
  
  uVar20 = (ulong)param_2;
  plVar23 = (long *)param_1[0x284];
  uVar12 = *param_1;
  uVar26 = param_1[uVar20 * 0x13d + 10];
  uVar2 = *(uint *)(*plVar23 + 8);
  *(undefined4 *)(param_1 + uVar20 * 0x13d + 0xb) = 0;
  uVar21 = param_1[3];
  uVar22 = uVar26 + (long)*(int *)(param_1 + uVar20 * 0x13d + 9) * 0x50;
  if (param_2 == 0) {
    uVar25 = param_1[1];
    lVar7 = FT_DivFix(0x40,uVar21);
    uVar24 = 0;
    uVar21 = uVar25;
  }
  else {
    uVar24 = (&PTR_DAT_001b7f30)[uVar2][0x18];
    lVar7 = 0;
  }
  lVar8 = FT_DivFix(0x20,uVar21);
  lVar9 = FT_MulFix(plVar23[uVar20 * 0x90b + 0x3d],uVar21);
  if (0x10 < lVar9) {
    lVar9 = 0x10;
  }
  lVar9 = FT_DivFix(lVar9,uVar21);
  for (uVar27 = uVar26; uVar27 < uVar22; uVar27 = uVar27 + 0x50) {
    if ((lVar7 <= *(short *)(uVar27 + 10)) && (*(short *)(uVar27 + 4) <= lVar8)) {
      cVar3 = *(char *)(uVar27 + 1);
      if ((cVar3 != '\x04') &&
         ((*(long *)(uVar27 + 0x28) == 0 || (lVar7 * 3 <= (long)((int)*(short *)(uVar27 + 10) << 1))
          ))) {
        for (lVar14 = 0; (int)lVar14 < *(int *)(param_1 + uVar20 * 0x13d + 0xb); lVar14 = lVar14 + 1
            ) {
          lVar1 = param_1[uVar20 * 0x13d + 0xc] + lVar14 * 0x58;
          iVar17 = (int)*(short *)(uVar27 + 2) -
                   (int)*(short *)(param_1[uVar20 * 0x13d + 0xc] + lVar14 * 0x58);
          lVar16 = (long)iVar17;
          if (iVar17 < 0) {
            lVar16 = -lVar16;
          }
          if ((lVar16 < lVar9) && (*(char *)(lVar1 + 0x19) == cVar3)) {
            *(undefined8 *)(uVar27 + 0x18) = *(undefined8 *)(lVar1 + 0x48);
            *(ulong *)(*(long *)(lVar1 + 0x50) + 0x18) = uVar27;
            *(ulong *)(lVar1 + 0x50) = uVar27;
            goto LAB_00166c64;
          }
        }
        uVar25 = FUN_001664d8(param_1 + uVar20 * 0x13d + 9,(long)*(short *)(uVar27 + 2),(long)cVar3,
                              uVar24,uVar12,&local_8);
        psVar11 = local_8;
        if ((int)uVar25 != 0) {
          return uVar25;
        }
        local_8[0] = 0;
        local_8[1] = 0;
        local_8[2] = 0;
        local_8[3] = 0;
        local_8[4] = 0;
        local_8[5] = 0;
        local_8[6] = 0;
        local_8[7] = 0;
        local_8[8] = 0;
        local_8[9] = 0;
        local_8[10] = 0;
        local_8[0xb] = 0;
        local_8[0xc] = 0;
        local_8[0xd] = 0;
        local_8[0xe] = 0;
        local_8[0xf] = 0;
        local_8[0x10] = 0;
        local_8[0x11] = 0;
        local_8[0x12] = 0;
        local_8[0x13] = 0;
        local_8[0x14] = 0;
        local_8[0x15] = 0;
        local_8[0x16] = 0;
        local_8[0x17] = 0;
        local_8[0x18] = 0;
        local_8[0x19] = 0;
        local_8[0x1a] = 0;
        local_8[0x1b] = 0;
        local_8[0x1c] = 0;
        local_8[0x1d] = 0;
        local_8[0x1e] = 0;
        local_8[0x1f] = 0;
        local_8[0x20] = 0;
        local_8[0x21] = 0;
        local_8[0x22] = 0;
        local_8[0x23] = 0;
        local_8[0x24] = 0;
        local_8[0x25] = 0;
        local_8[0x26] = 0;
        local_8[0x27] = 0;
        local_8[0x28] = 0;
        local_8[0x29] = 0;
        local_8[0x2a] = 0;
        local_8[0x2b] = 0;
        *(ulong *)(local_8 + 0x24) = uVar27;
        *(ulong *)(local_8 + 0x28) = uVar27;
        *(undefined1 *)((long)local_8 + 0x19) = *(undefined1 *)(uVar27 + 1);
        sVar4 = *(short *)(uVar27 + 2);
        *local_8 = sVar4;
        uVar25 = FT_MulFix((long)sVar4,uVar21);
        *(undefined8 *)(psVar11 + 4) = uVar25;
        *(undefined8 *)(local_8 + 8) = *(undefined8 *)(local_8 + 4);
        *(ulong *)(uVar27 + 0x18) = uVar27;
      }
    }
LAB_00166c64:
  }
  for (; uVar26 < uVar22; uVar26 = uVar26 + 0x50) {
    if (*(char *)(uVar26 + 1) == '\x04') {
      lVar7 = 0;
      do {
        if (*(int *)(param_1 + uVar20 * 0x13d + 0xb) <= (int)lVar7) goto LAB_00166cc4;
        lVar8 = param_1[uVar20 * 0x13d + 0xc] + lVar7 * 0x58;
        iVar17 = (int)*(short *)(uVar26 + 2) -
                 (int)*(short *)(param_1[uVar20 * 0x13d + 0xc] + lVar7 * 0x58);
        lVar14 = (long)iVar17;
        if (iVar17 < 0) {
          lVar14 = -lVar14;
        }
        lVar7 = lVar7 + 1;
      } while (lVar9 <= lVar14);
      *(undefined8 *)(uVar26 + 0x18) = *(undefined8 *)(lVar8 + 0x48);
      *(ulong *)(*(long *)(lVar8 + 0x50) + 0x18) = uVar26;
      *(ulong *)(lVar8 + 0x50) = uVar26;
    }
LAB_00166cc4:
  }
  psVar10 = (short *)param_1[uVar20 * 0x13d + 0xc];
  psVar15 = psVar10 + (long)*(int *)(param_1 + uVar20 * 0x13d + 0xb) * 0x2c;
  for (psVar11 = psVar10; psVar11 < psVar15; psVar11 = psVar11 + 0x2c) {
    lVar7 = *(long *)(psVar11 + 0x24);
    if (lVar7 != 0) {
      lVar9 = lVar7;
      do {
        *(short **)(lVar9 + 0x10) = psVar11;
        lVar9 = *(long *)(lVar9 + 0x18);
      } while (lVar7 != lVar9);
    }
  }
  do {
    if (psVar15 <= psVar10) {
      return 0;
    }
    pbVar19 = *(byte **)(psVar10 + 0x24);
    iVar18 = 0;
    iVar17 = 0;
    pbVar13 = pbVar19;
    do {
      if ((*pbVar13 & 1) == 0) {
        iVar18 = iVar18 + 1;
      }
      else {
        iVar17 = iVar17 + 1;
      }
      lVar7 = *(long *)(pbVar13 + 0x28);
      if ((lVar7 == 0) || (*(short **)(lVar7 + 0x10) == (short *)0x0)) {
        bVar6 = false;
      }
      else {
        bVar6 = *(short **)(lVar7 + 0x10) != psVar10;
      }
      lVar9 = *(long *)(pbVar13 + 0x20);
      if (((lVar9 != 0) && (*(long *)(lVar9 + 0x10) != 0)) || (bVar6)) {
        psVar11 = *(short **)(psVar10 + 0x18);
        if (bVar6) {
          psVar11 = *(short **)(psVar10 + 0x1c);
          lVar9 = lVar7;
        }
        if (psVar11 == (short *)0x0) {
LAB_00166dc8:
          psVar11 = *(short **)(lVar9 + 0x10);
        }
        else {
          lVar7 = (long)((int)*psVar10 - (int)*psVar11);
          if ((int)*psVar10 - (int)*psVar11 < 0) {
            lVar7 = -lVar7;
          }
          iVar5 = (int)*(short *)(pbVar13 + 2) - (int)*(short *)(lVar9 + 2);
          lVar8 = (long)iVar5;
          if (iVar5 < 0) {
            lVar8 = -lVar8;
          }
          if (lVar8 < lVar7) goto LAB_00166dc8;
        }
        if (bVar6) {
          *(short **)(psVar10 + 0x1c) = psVar11;
          *(byte *)(psVar11 + 0xc) = *(byte *)(psVar11 + 0xc) | 2;
        }
        else {
          *(short **)(psVar10 + 0x18) = psVar11;
        }
      }
      pbVar13 = *(byte **)(pbVar13 + 0x18);
    } while (pbVar19 != pbVar13);
    *(bool *)(psVar10 + 0xc) = 0 < iVar17 && iVar18 <= iVar17;
    if ((*(long *)(psVar10 + 0x1c) != 0) && (*(long *)(psVar10 + 0x18) != 0)) {
      psVar10[0x1c] = 0;
      psVar10[0x1d] = 0;
      psVar10[0x1e] = 0;
      psVar10[0x1f] = 0;
    }
    psVar10 = psVar10 + 0x2c;
  } while( true );
}

