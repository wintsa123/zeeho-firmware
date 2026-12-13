// 功能：功能未能确认；检查 bVar14 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00106888
// address: 0x106888
// body: available
// range: 0x106888-0x106d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9465669c36e24316e5b7fa5953bba36ebbca91a15073d456dd774501b931e22
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106888(undefined8 *param_1,int param_2)

{
  long lVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  byte bVar13;
  byte bVar14;
  ushort uVar15;
  undefined4 uVar16;
  char *pcVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  uint uVar24;
  ulong uVar25;
  byte *pbVar26;
  byte *pbVar27;
  ulong uVar28;
  long lVar29;
  uint uVar30;
  undefined1 *puVar31;
  long lVar32;
  
  lVar29 = param_1[7];
  uVar4 = *(uint *)(lVar29 + 0x78);
  uVar6 = *(uint *)(lVar29 + 0x7c);
  uVar11 = *(uint *)(lVar29 + 0x44);
  iVar12 = *(int *)(param_1 + 4);
  iVar5 = *(int *)(lVar29 + 0x3c);
  uVar7 = *(uint *)(lVar29 + 0x40);
  pbVar26 = (byte *)*param_1;
  puVar18 = (undefined1 *)param_1[3];
  pbVar2 = pbVar26 + (*(int *)(param_1 + 1) - 5);
  lVar1 = (ulong)(uVar11 - 1) + 1;
  uVar25 = (ulong)*(uint *)(lVar29 + 0x58);
  puVar8 = *(undefined1 **)(lVar29 + 0x48);
  uVar28 = *(ulong *)(lVar29 + 0x50);
  lVar9 = *(long *)(lVar29 + 0x68);
  lVar10 = *(long *)(lVar29 + 0x70);
  puVar20 = puVar18;
LAB_00106908:
  uVar24 = (uint)uVar25;
  if (uVar24 < 0xf) {
    uVar28 = uVar28 + ((ulong)pbVar26[1] << ((ulong)(uVar24 + 8) & 0x3f)) +
                      ((ulong)*pbVar26 << (uVar25 & 0x3f));
    uVar25 = (ulong)(uVar24 + 0x10);
    pbVar26 = pbVar26 + 2;
  }
  uVar22 = (1 << (ulong)(uVar4 & 0x1f)) - 1 & uVar28;
  while( true ) {
    lVar23 = lVar9 + uVar22 * 4;
    bVar14 = *(byte *)(lVar9 + uVar22 * 4);
    bVar13 = *(byte *)(lVar23 + 1);
    uVar15 = *(ushort *)(lVar23 + 2);
    uVar30 = (uint)uVar15;
    uVar24 = (int)uVar25 - (uint)bVar13;
    uVar25 = (ulong)uVar24;
    uVar28 = uVar28 >> ((ulong)bVar13 & 0x3f);
    if (bVar14 == 0) break;
    if ((bVar14 >> 4 & 1) != 0) {
      uVar21 = bVar14 & 0xf;
      pbVar27 = pbVar26;
      if ((bVar14 & 0xf) != 0) {
        if (uVar24 < uVar21) {
          bVar13 = *pbVar26;
          pbVar26 = pbVar26 + 1;
          uVar24 = uVar24 + 8;
          uVar28 = uVar28 + ((ulong)bVar13 << (uVar25 & 0x3f));
        }
        uVar30 = uVar30 + ((uint)uVar28 & (-1 << (ulong)uVar21 ^ 0xffffffffU));
        uVar25 = (ulong)(uVar24 - uVar21);
        uVar28 = uVar28 >> uVar21;
        pbVar27 = pbVar26;
      }
      uVar24 = (uint)uVar25;
      pbVar26 = pbVar27;
      if (uVar24 < 0xf) {
        pbVar26 = pbVar27 + 2;
        uVar28 = uVar28 + ((ulong)pbVar27[1] << ((ulong)(uVar24 + 8) & 0x3f)) +
                          ((ulong)*pbVar27 << (uVar25 & 0x3f));
        uVar25 = (ulong)(uVar24 + 0x10);
      }
      lVar23 = ((1 << (ulong)(uVar6 & 0x1f)) - 1 & uVar28) * 4;
      bVar13 = *(byte *)(lVar10 + lVar23);
      goto LAB_001069ec;
    }
    if ((bVar14 >> 6 & 1) != 0) {
      if ((bVar14 >> 5 & 1) != 0) {
        uVar16 = 0x3f3f;
        goto LAB_00106a70;
      }
      pcVar17 = "invalid literal/length code";
      goto LAB_00106a68;
    }
    uVar22 = ((1 << (ulong)(bVar14 & 0x1f)) - 1 & uVar28) + (ulong)uVar15;
  }
  *puVar20 = (char)uVar15;
  goto LAB_0010695c;
LAB_001069ec:
  bVar14 = *(byte *)(lVar10 + lVar23 + 1);
  uVar15 = *(ushort *)(lVar10 + lVar23 + 2);
  uVar24 = (int)uVar25 - (uint)bVar14;
  uVar25 = (ulong)uVar24;
  uVar28 = uVar28 >> ((ulong)bVar14 & 0x3f);
  if ((bVar13 >> 4 & 1) != 0) goto code_r0x00106a00;
  if ((bVar13 >> 6 & 1) != 0) {
    pcVar17 = "invalid distance code";
    goto LAB_00106a68;
  }
  lVar23 = (((1 << (ulong)(bVar13 & 0x1f)) - 1 & uVar28) + (ulong)uVar15) * 4;
  bVar13 = *(byte *)(lVar10 + lVar23);
  goto LAB_001069ec;
code_r0x00106a00:
  uVar3 = bVar13 & 0xf;
  uVar21 = uVar24;
  if (uVar24 < uVar3) {
    uVar21 = uVar24 + 8;
    uVar22 = (ulong)uVar21;
    uVar28 = uVar28 + ((ulong)*pbVar26 << (uVar25 & 0x3f));
    if (uVar21 < uVar3) {
      pbVar27 = pbVar26 + 1;
      uVar21 = uVar24 + 0x10;
      pbVar26 = pbVar26 + 2;
      uVar28 = uVar28 + ((ulong)*pbVar27 << (uVar22 & 0x3f));
    }
    else {
      pbVar26 = pbVar26 + 1;
    }
  }
  uVar24 = ((uint)uVar28 & (-1 << (ulong)uVar3 ^ 0xffffffffU)) + (uint)uVar15;
  uVar28 = uVar28 >> uVar3;
  uVar25 = (ulong)(uVar21 - uVar3);
  uVar21 = (int)puVar20 - ((int)puVar18 - (param_2 - iVar12));
  if (uVar24 <= uVar21) {
    puVar31 = puVar20 + -(ulong)uVar24;
    while( true ) {
      *puVar20 = *puVar31;
      puVar19 = puVar20 + 3;
      uVar30 = uVar30 - 3;
      puVar20[1] = puVar31[1];
      puVar20[2] = puVar31[2];
      if (uVar30 < 3) break;
      puVar20 = puVar19;
      puVar31 = puVar31 + 3;
    }
    if (uVar30 != 0) {
      puVar20[3] = puVar31[3];
      if (uVar30 == 2) {
        puVar19 = puVar20 + 5;
        puVar20[4] = puVar31[4];
      }
      else {
        puVar19 = puVar20 + 4;
      }
    }
    goto LAB_00106960;
  }
  uVar21 = uVar24 - uVar21;
  if ((uVar7 < uVar21) && (*(int *)(lVar29 + 0x1be8) != 0)) {
    pcVar17 = "invalid distance too far back";
LAB_00106a68:
    param_1[6] = pcVar17;
    uVar16 = 0x3f51;
LAB_00106a70:
    *(undefined4 *)(lVar29 + 8) = uVar16;
    puVar19 = puVar20;
    goto LAB_00106a74;
  }
  if (uVar11 == 0) {
    puVar31 = puVar8 + (iVar5 - uVar21);
    if (uVar21 < uVar30) {
      lVar23 = (ulong)(uVar21 - 1) + 1;
      lVar32 = 0;
      do {
        puVar20[lVar32] = (puVar8 + (iVar5 - uVar21))[lVar32];
        lVar32 = lVar32 + 1;
      } while (lVar23 != lVar32);
LAB_00106b40:
      uVar30 = uVar30 - uVar21;
      puVar20 = puVar20 + lVar23;
LAB_00106bb4:
      puVar31 = puVar20 + -(ulong)uVar24;
    }
  }
  else if (uVar11 < uVar21) {
    uVar3 = uVar21 - uVar11;
    puVar31 = puVar8 + ((iVar5 + uVar11) - uVar21);
    if (uVar3 < uVar30) {
      uVar30 = uVar30 - uVar3;
      lVar23 = (ulong)(uVar3 - 1) + 1;
      lVar32 = 0;
      do {
        puVar20[lVar32] = (puVar8 + ((iVar5 + uVar11) - uVar21))[lVar32];
        lVar32 = lVar32 + 1;
      } while (lVar23 != lVar32);
      puVar20 = puVar20 + lVar23;
      if (uVar11 < uVar30) {
        uVar30 = uVar30 - uVar11;
        lVar23 = 0;
        do {
          puVar20[lVar23] = puVar8[lVar23];
          lVar23 = lVar23 + 1;
        } while (lVar1 != lVar23);
        puVar20 = puVar20 + lVar1;
        goto LAB_00106bb4;
      }
      puVar31 = puVar8;
    }
  }
  else {
    puVar31 = puVar8 + (uVar11 - uVar21);
    if (uVar21 < uVar30) {
      lVar23 = (ulong)(uVar21 - 1) + 1;
      lVar32 = 0;
      do {
        puVar20[lVar32] = puVar31[lVar32];
        lVar32 = lVar32 + 1;
      } while (lVar23 != lVar32);
      goto LAB_00106b40;
    }
  }
  for (; 2 < uVar30; uVar30 = uVar30 - 3) {
    *puVar20 = *puVar31;
    puVar20[1] = puVar31[1];
    puVar20[2] = puVar31[2];
    puVar20 = puVar20 + 3;
    puVar31 = puVar31 + 3;
  }
  puVar19 = puVar20;
  if (uVar30 != 0) {
    *puVar20 = *puVar31;
    if (uVar30 == 2) {
      puVar19 = puVar20 + 2;
      puVar20[1] = puVar31[1];
    }
    else {
LAB_0010695c:
      puVar19 = puVar20 + 1;
    }
  }
LAB_00106960:
  puVar20 = puVar19;
  if (pbVar2 <= pbVar26 || puVar18 + (iVar12 - 0x101) <= puVar19) {
LAB_00106a74:
    uVar4 = (uint)uVar25 & 7;
    *(int *)(param_1 + 1) = ((int)pbVar2 - (int)(pbVar26 + -(uVar25 >> 3))) + 5;
    *param_1 = pbVar26 + -(uVar25 >> 3);
    param_1[3] = puVar19;
    *(int *)(param_1 + 4) = ((int)(puVar18 + (iVar12 - 0x101)) - (int)puVar19) + 0x101;
    *(ulong *)(lVar29 + 0x50) = (1 << (ulong)uVar4) - 1 & uVar28;
    *(uint *)(lVar29 + 0x58) = uVar4;
    return;
  }
  goto LAB_00106908;
}

