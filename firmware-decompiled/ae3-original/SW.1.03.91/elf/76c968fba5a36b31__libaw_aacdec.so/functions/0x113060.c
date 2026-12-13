// 功能：功能未能确认；可见对 GetBits 的调用。
// rea decompile_all
// name: FUN_00113060
// address: 0x113060
// body: available
// range: 0x113060-0x11329b inclusive
// range: 0x1132a0-0x1133a3 inclusive
// range: 0x1133a8-0x113543 inclusive
// range: 0x113548-0x11362b inclusive
// range: 0x113630-0x11372f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00113060(undefined8 param_1,undefined1 param_2,undefined1 *param_3)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  uint unaff_w20;
  int iVar18;
  uint uVar19;
  byte local_28 [8];
  byte local_20 [8];
  byte local_18 [8];
  byte local_10 [8];
  byte local_8 [8];
  
  param_3[1] = param_2;
  uVar4 = GetBits(param_1,2);
  *param_3 = uVar4;
  switch(uVar4) {
  case 0:
    uVar11 = GetBits(param_1,2);
    uVar11 = 1 << (ulong)(uVar11 & 0x1f);
    param_3[3] = (char)uVar11;
    if ((uVar11 & 0xff) == 1) {
      param_3[1] = 0;
    }
    else if (1 < ((uVar11 & 0xff) - 1 & 0xff) && (uVar11 & 0xff) != 4) {
      return 0xffffffe9;
    }
    uVar9 = GetBits(param_1,1);
    bVar8 = param_3[3];
    uVar17 = (uint)bVar8;
    param_3[10] = uVar9;
    uVar11 = (uint)bVar8;
    if (1 < bVar8) {
      param_3[0xb] = uVar9;
      for (puVar14 = param_3 + 0xc; puVar14 != param_3 + (ulong)(uVar11 - 2) + 0xc;
          puVar14 = puVar14 + 1) {
        *puVar14 = param_3[10];
      }
    }
    if (uVar11 == 1) {
      bVar5 = 0x10;
    }
    else {
      bVar5 = 4;
      if (bVar8 == 2) {
        bVar5 = 8;
      }
    }
    uVar13 = uVar11 - 1 & 0xff;
    if (uVar13 != 0) {
      lVar15 = 0;
      do {
        local_10[lVar15] = bVar5;
        lVar15 = lVar15 + 1;
      } while ((int)lVar15 < (int)(uVar11 - 1 & 0xff));
    }
    unaff_w20 = (uint)(bVar8 >> 1);
    uVar9 = 0x20;
    uVar19 = 0x10;
    uVar11 = 0;
    uVar10 = bVar8 - 1;
    uVar16 = uVar17;
    break;
  case 1:
    iVar12 = GetBits(param_1,2);
    bVar8 = GetBits(param_1,2);
    uVar11 = (uint)bVar8;
    param_3[3] = bVar8 + 1;
    if (uVar11 == 0) {
      bVar8 = GetBits(param_1,(&DAT_0011b8e8)[(int)((byte)(bVar8 + 1) + 1)]);
      bVar5 = param_3[3];
      uVar17 = (uint)bVar5;
      param_3[2] = bVar8;
      iVar18 = bVar5 - 1;
      if (bVar5 != 0) goto LAB_0011332c;
      uVar10 = 0xffffffff;
    }
    else {
      lVar15 = 0;
      do {
        cVar7 = GetBits(param_1,2);
        local_18[lVar15] = (cVar7 + '\x01') * '\x02';
        lVar15 = lVar15 + 1;
      } while ((int)lVar15 < (int)uVar11);
      uVar4 = GetBits(param_1,(&DAT_0011b8e8)[(int)((byte)param_3[3] + 1)]);
      param_3[2] = uVar4;
      bVar8 = param_3[3];
      uVar17 = (uint)bVar8;
      iVar18 = bVar8 - 1;
      if (bVar8 == 0) {
LAB_00113358:
        lVar15 = 0;
        do {
          local_8[lVar15] = local_18[lVar15];
          lVar15 = lVar15 + 1;
        } while ((int)lVar15 < (int)uVar11);
      }
      else {
LAB_0011332c:
        do {
          uVar4 = GetBits(param_1,1);
          lVar15 = (long)iVar18;
          iVar18 = iVar18 + -1;
          param_3[lVar15 + 10] = uVar4;
        } while (iVar18 != -1);
        uVar17 = (uint)(byte)param_3[3];
        if (uVar11 != 0) goto LAB_00113358;
      }
      bVar8 = param_3[2];
      uVar10 = uVar17 - 1;
    }
    if (bVar8 < 2) {
      unaff_w20 = uVar10;
    }
    else {
      unaff_w20 = (uVar17 + 1) - (uint)bVar8;
    }
    param_3[4] = 0;
    uVar19 = iVar12 + 0x10U & 0xff;
    uVar9 = (undefined1)((iVar12 + 0x10U & 0x7f) << 1);
    uVar13 = 0;
    uVar16 = uVar17;
    goto LAB_001130fc;
  case 2:
    uVar11 = GetBits(param_1,2);
    bVar5 = GetBits(param_1,2);
    bVar8 = bVar5 + 1;
    uVar13 = (uint)bVar5;
    param_3[3] = bVar8;
    if (uVar13 != 0) {
      lVar15 = 0;
      do {
        cVar7 = GetBits(param_1,2);
        local_18[lVar15] = (cVar7 + '\x01') * '\x02';
        lVar15 = lVar15 + 1;
      } while ((int)lVar15 < (int)uVar13);
      bVar8 = param_3[3];
    }
    bVar8 = GetBits(param_1,(&DAT_0011b8e8)[(int)(bVar8 + 1)]);
    param_3[2] = bVar8;
    if (param_3[3] == '\0') {
      uVar17 = 0;
    }
    else {
      iVar12 = 0;
      puVar14 = param_3 + 10;
      do {
        iVar12 = iVar12 + 1;
        uVar4 = GetBits(param_1);
        *puVar14 = uVar4;
        uVar17 = (uint)(byte)param_3[3];
        puVar14 = puVar14 + 1;
      } while (iVar12 < (int)(uint)(byte)param_3[3]);
      bVar8 = param_3[2];
    }
    if (uVar13 != 0) {
      lVar15 = 0;
      do {
        local_10[lVar15] = local_18[lVar15];
        lVar15 = lVar15 + 1;
      } while ((int)lVar15 < (int)uVar13);
    }
    uVar16 = uVar17;
    if (bVar8 == 0) {
      uVar4 = (undefined1)((uVar11 & 0x7f) << 1);
      uVar11 = uVar11 & 0xff;
      uVar9 = 0x20;
      uVar19 = 0x10;
      uVar10 = uVar17 - 1;
      unaff_w20 = 1;
    }
    else if (bVar8 == 1) {
      uVar10 = uVar17 - 1;
      uVar4 = (undefined1)((uVar11 & 0x7f) << 1);
      uVar11 = uVar11 & 0xff;
      uVar9 = 0x20;
      uVar19 = 0x10;
      unaff_w20 = uVar10;
    }
    else {
      uVar4 = (undefined1)((uVar11 & 0x7f) << 1);
      uVar11 = uVar11 & 0xff;
      uVar9 = 0x20;
      uVar19 = 0x10;
      uVar10 = uVar17 - 1;
      unaff_w20 = bVar8 - 1;
    }
    break;
  case 3:
    uVar11 = GetBits(param_1,2);
    iVar12 = GetBits(param_1,2);
    uVar2 = iVar12 + 0x10;
    uVar19 = uVar2 & 0xff;
    bVar5 = GetBits(param_1,2);
    bVar6 = GetBits(param_1,2);
    bVar8 = bVar5 + bVar6 + 1;
    param_3[3] = bVar8;
    if (5 < bVar8) {
      return 0xffffffe9;
    }
    uVar13 = (uint)bVar5;
    if (uVar13 != 0) {
      lVar15 = 0;
      do {
        cVar7 = GetBits(param_1,2);
        local_28[lVar15] = (cVar7 + '\x01') * '\x02';
        lVar15 = lVar15 + 1;
      } while ((int)lVar15 < (int)uVar13);
    }
    uVar10 = (uint)bVar6;
    if (bVar6 != 0) {
      lVar15 = 0;
      do {
        cVar7 = GetBits(param_1,2);
        local_20[lVar15] = (cVar7 + '\x01') * '\x02';
        lVar15 = lVar15 + 1;
      } while ((int)lVar15 < (int)uVar10);
    }
    bVar8 = GetBits(param_1,(&DAT_0011b8e8)[(int)(uVar13 + uVar10 + 2)]);
    uVar17 = 0;
    param_3[2] = bVar8;
    uVar16 = (uint)(byte)param_3[3];
    if (param_3[3] != 0) {
      iVar12 = 0;
      puVar14 = param_3 + 10;
      do {
        iVar12 = iVar12 + 1;
        uVar4 = GetBits(param_1);
        *puVar14 = uVar4;
        uVar17 = (uint)(byte)param_3[3];
        puVar14 = puVar14 + 1;
      } while (iVar12 < (int)(uint)(byte)param_3[3]);
      bVar8 = param_3[2];
      uVar16 = uVar17;
    }
    if (uVar13 != 0) {
      lVar15 = 0;
      do {
        local_10[lVar15] = local_28[lVar15];
        lVar15 = lVar15 + 1;
      } while ((int)lVar15 < (int)uVar13);
    }
    if (bVar6 != 0) {
      lVar15 = 0;
      do {
        local_8[lVar15] = local_20[lVar15];
        lVar15 = lVar15 + 1;
      } while ((int)lVar15 < (int)uVar10);
    }
    if (bVar8 < 2) {
      uVar10 = uVar17 - 1;
      uVar4 = (undefined1)((uVar11 & 0x7f) << 1);
      uVar9 = (undefined1)((uVar2 & 0x7f) << 1);
      uVar11 = uVar11 & 0xff;
      unaff_w20 = uVar10;
    }
    else {
      uVar4 = (undefined1)((uVar11 & 0x7f) << 1);
      uVar9 = (undefined1)((uVar2 & 0x7f) << 1);
      uVar11 = uVar11 & 0xff;
      uVar10 = uVar17 - 1;
      unaff_w20 = (uVar17 + 1) - (uint)bVar8;
    }
    break;
  default:
    uVar17 = (uint)(byte)param_3[3];
    uVar4 = 0;
    uVar13 = 0;
    uVar19 = 0;
    uVar10 = (byte)param_3[3] - 1;
    uVar9 = 0;
    uVar11 = 0;
    uVar16 = uVar17;
  }
  param_3[4] = uVar4;
  if (uVar13 != 0) {
    lVar15 = 0;
    do {
      lVar3 = lVar15 + 1;
      uVar11 = uVar11 + local_10[lVar15];
      param_3[lVar15 + 5] = (char)uVar11 * '\x02';
      lVar15 = lVar3;
    } while (lVar3 != (ulong)(uVar13 - 1) + 1);
  }
LAB_001130fc:
  if ((int)uVar13 < (int)uVar10) {
    lVar15 = 0;
    do {
      pbVar1 = local_8 + lVar15;
      lVar3 = (long)(int)uVar10;
      uVar10 = uVar10 - 1;
      lVar15 = lVar15 + 1;
      uVar19 = uVar19 - *pbVar1;
      param_3[lVar3 + 4] = (char)uVar19 * '\x02';
    } while (uVar10 != uVar13);
  }
  param_3[(long)(int)uVar17 + 4] = uVar9;
  if (uVar16 < 2) {
    param_3[0xf] = 1;
    param_3[0x10] = param_3[4];
    param_3[0x11] = param_3[5];
    return 0;
  }
  param_3[0xf] = 2;
  param_3[0x10] = param_3[4];
  uVar4 = param_3[(long)(int)unaff_w20 + 4];
  param_3[0x12] = uVar9;
  param_3[0x11] = uVar4;
  return 0;
}

