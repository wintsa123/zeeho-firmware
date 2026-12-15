// 功能：功能未能确认；可见将 0 写入 lVar16 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00108b4c
// address: 0x108b4c
// body: available
// range: 0x108b4c-0x108f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9465669c36e24316e5b7fa5953bba36ebbca91a15073d456dd774501b931e22
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00108b4c(int param_1,long param_2,uint param_3,long *param_4,uint *param_5,undefined *param_6)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  long lVar9;
  ushort *puVar10;
  ulong uVar11;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  undefined *puVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  undefined *puVar23;
  uint uVar24;
  long lVar25;
  undefined1 uVar26;
  uint uVar27;
  uint uVar28;
  ushort auStack_42 [33];
  
  lVar9 = 0;
  do {
    auStack_42[lVar9 + 1] = 0;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x10);
  for (lVar9 = 0; (uint)lVar9 < param_3; lVar9 = lVar9 + 1) {
    uVar15 = (ulong)*(ushort *)(param_2 + lVar9 * 2);
    auStack_42[uVar15 + 1] = auStack_42[uVar15 + 1] + 1;
  }
  puVar10 = auStack_42 + 0x10;
  uVar18 = 0xf;
  while (*puVar10 == 0) {
    puVar10 = puVar10 + -1;
    uVar18 = uVar18 - 1;
    if (uVar18 == 0) {
      puVar7 = (undefined4 *)*param_4;
      *puVar7 = 0x140;
      *param_4 = (long)(puVar7 + 2);
      puVar7[1] = 0x140;
      *param_5 = 1;
      return 0;
    }
  }
  uVar15 = 1;
  do {
    uVar11 = uVar15 & 0xffffffff;
    uVar13 = (uint)uVar15;
    if (uVar18 <= uVar13) break;
    uVar15 = uVar15 + 1;
  } while (auStack_42[uVar15] == 0);
  lVar9 = 1;
  iVar14 = 1;
  do {
    iVar14 = iVar14 * 2 - (uint)auStack_42[lVar9 + 1];
    if (iVar14 < 0) goto LAB_00108f10;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x10);
  if ((iVar14 == 0) || (param_1 != 0 && uVar18 == 1)) {
    uVar2 = *param_5;
    auStack_42[0x12] = 0;
    lVar9 = 2;
    do {
      lVar20 = lVar9 + 2;
      *(short *)((long)auStack_42 + lVar9 + 0x24) =
           *(short *)((long)auStack_42 + lVar9 + 0x22) + *(short *)((long)auStack_42 + lVar9 + 2);
      lVar9 = lVar20;
    } while (lVar20 != 0x1e);
    for (lVar9 = 0; (uint)lVar9 < param_3; lVar9 = lVar9 + 1) {
      uVar12 = *(ushort *)(param_2 + lVar9 * 2);
      if (uVar12 != 0) {
        uVar3 = auStack_42[(ulong)uVar12 + 0x11];
        auStack_42[(ulong)uVar12 + 0x11] = uVar3 + 1;
        *(short *)(param_6 + (ulong)uVar3 * 2) = (short)lVar9;
      }
    }
    if (param_1 == 0) {
      uVar21 = 0x14;
      puVar17 = param_6;
      puVar23 = param_6;
    }
    else if (param_1 == 1) {
      uVar21 = 0x101;
      puVar17 = &DAT_0010fe42;
      puVar23 = &DAT_0010fe04;
    }
    else {
      uVar21 = 0;
      puVar17 = &UNK_0010fec0;
      puVar23 = &UNK_0010fe80;
    }
    if (uVar18 < uVar2) {
      uVar2 = uVar18;
    }
    if (uVar2 < uVar13) {
      uVar2 = uVar13;
    }
    uVar13 = 1 << (ulong)(uVar2 & 0x1f);
    if ((uVar13 < 0x355 || param_1 != 1) && (uVar13 < 0x251 || param_1 != 2)) {
      lVar20 = *param_4;
      uVar27 = 0xffffffff;
      uVar1 = uVar13 - 1;
      uVar28 = 0;
      uVar19 = 0;
      uVar15 = 0;
      lVar9 = lVar20;
      uVar22 = uVar2;
      do {
        do {
          do {
            uVar12 = *(ushort *)(param_6 + uVar15 * 2);
            uVar8 = (uint)uVar11;
            if (uVar12 + 1 < uVar21) {
              uVar26 = 0;
            }
            else if (uVar12 < uVar21) {
              uVar12 = 0;
              uVar26 = 0x60;
            }
            else {
              lVar16 = (ulong)(uVar12 - uVar21) * 2;
              uVar26 = puVar23[lVar16];
              uVar12 = *(ushort *)(puVar17 + lVar16);
            }
            uVar4 = 1 << (ulong)(uVar22 & 0x1f);
            uVar24 = uVar4;
            do {
              uVar24 = uVar24 - (1 << (ulong)(uVar8 - uVar19 & 0x1f));
              lVar25 = (ulong)((uVar28 >> (ulong)(uVar19 & 0x1f)) + uVar24) * 4;
              lVar16 = lVar9 + lVar25;
              *(undefined1 *)(lVar9 + lVar25) = uVar26;
              uVar5 = (undefined1)(uVar8 - uVar19);
              *(undefined1 *)(lVar16 + 1) = uVar5;
              *(ushort *)(lVar16 + 2) = uVar12;
            } while (uVar24 != 0);
            for (uVar24 = 1 << (ulong)(uVar8 - 1 & 0x1f); (uVar28 & uVar24) != 0;
                uVar24 = uVar24 >> 1) {
            }
            if (uVar24 != 0) {
              uVar24 = uVar24 + (uVar24 - 1 & uVar28);
            }
            uVar28 = uVar24;
            uVar15 = (ulong)((int)uVar15 + 1);
            uVar12 = auStack_42[uVar11 + 1];
            auStack_42[uVar11 + 1] = uVar12 - 1;
            if ((ushort)(uVar12 - 1) == 0) {
              if (uVar8 == uVar18) {
                if (uVar28 != 0) {
                  lVar16 = lVar9 + (ulong)uVar28 * 4;
                  *(undefined1 *)(lVar9 + (ulong)uVar28 * 4) = 0x40;
                  *(undefined1 *)(lVar16 + 1) = uVar5;
                  *(undefined2 *)(lVar16 + 2) = 0;
                }
                *param_4 = lVar20 + (ulong)uVar13 * 4;
                *param_5 = uVar2;
                return 0;
              }
              uVar11 = (ulong)*(ushort *)(param_2 + (ulong)*(ushort *)(param_6 + uVar15 * 2) * 2);
            }
            uVar8 = (uint)uVar11;
          } while (uVar8 <= uVar2);
          uVar24 = uVar1 & uVar28;
        } while (uVar24 == uVar27);
        lVar9 = lVar9 + (ulong)uVar4 * 4;
        if (uVar19 == 0) {
          uVar19 = uVar2;
        }
        lVar16 = 0;
        iVar14 = 1 << (ulong)(uVar8 - uVar19 & 0x1f);
        while (uVar22 = (uVar8 - uVar19) + (int)lVar16, uVar8 + (int)lVar16 < uVar18) {
          lVar25 = lVar16 + 1;
          lVar16 = lVar16 + 1;
          if ((int)(iVar14 - (uint)auStack_42[uVar11 + lVar25]) < 1) break;
          iVar14 = (iVar14 - (uint)auStack_42[uVar11 + lVar25]) * 2;
        }
        uVar13 = uVar13 + (1 << (ulong)(uVar22 & 0x1f));
        if ((0x354 < uVar13 && param_1 == 1) || (0x250 < uVar13 && param_1 == 2)) break;
        lVar16 = lVar20 + (ulong)uVar24 * 4;
        *(char *)(lVar20 + (ulong)uVar24 * 4) = (char)uVar22;
        *(char *)(lVar16 + 1) = (char)uVar2;
        *(short *)(lVar16 + 2) = (short)(lVar9 - lVar20 >> 2);
        uVar27 = uVar24;
      } while( true );
    }
    uVar6 = 1;
  }
  else {
LAB_00108f10:
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

