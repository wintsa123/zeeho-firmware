// 功能：功能未能确认；可见将 0x220 写入 param_8 偏移 1 处的操作。
// rea decompile_all
// name: AudioWAVupdate
// address: 0x105890
// body: available
// range: 0x105890-0x105b8b inclusive
// range: 0x105b90-0x105b9b inclusive
// range: 0x105ba0-0x105c83 inclusive
// range: 0x105c88-0x105cc3 inclusive
// range: 0x105cc8-0x105ceb inclusive
// range: 0x105cf0-0x105d83 inclusive
// range: 0x105d88-0x105d93 inclusive
// range: 0x105d98-0x105db3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioWAVupdate(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
                   ulong param_7,ulong *param_8)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  short sVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  short sVar15;
  int iVar12;
  long lVar13;
  ulong *puVar14;
  short sVar16;
  int iVar17;
  short sVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  int iVar22;
  
  uVar21 = *param_8;
  uVar20 = param_7 >> 0x1f & 1;
  sVar18 = 0x5d00;
  iVar4 = (int)(short)(param_5 & 0x7fff);
  uVar19 = (uint)(short)((long)uVar21 >> 0xf);
  if ((int)uVar19 < 10) {
    iVar5 = (int)(short)(((uint)(uVar21 >> 10) & 0x1f) + 0x20 << (ulong)(uVar19 & 0x1f));
    sVar18 = (short)(iVar5 + (iVar5 >> 1) >> 1);
  }
  iVar5 = (int)sVar18;
  sVar18 = (short)param_2 + (short)(param_3 - param_2 >> 5);
  bVar7 = *(char *)((long)param_8 + 0x34) == '\0';
  bVar6 = !bVar7;
  uVar1 = (ushort)uVar20;
  if (sVar18 < 0x220) {
    *(undefined2 *)(param_8 + 1) = 0x220;
    lVar13 = 0x220;
LAB_00105900:
    *param_8 = lVar13 + ((long)-uVar21 >> 6) + uVar21;
    if (!bVar6 || (iVar4 == iVar5 || iVar5 > iVar4)) {
LAB_00105914:
      sVar18 = *(short *)((long)param_8 + 0x12) - (*(short *)((long)param_8 + 0x12) >> 7);
      if ((int)param_7 == 0) {
        sVar16 = 0x3c00 - sVar18;
        *(short *)((long)param_8 + 0x12) = sVar18;
        sVar8 = (short)param_8[2] - (short)(char)(param_8[2] >> 8);
        iVar22 = (int)sVar16;
        iVar17 = -iVar22;
        *(short *)(param_8 + 2) = sVar8;
LAB_00105950:
        iVar12 = (int)sVar8;
        if (iVar17 <= iVar12) goto LAB_00105b70;
LAB_00105958:
        *(short *)(param_8 + 2) = -sVar16;
      }
      else {
        uVar3 = uVar1 ^ (ushort)param_8[4];
        if (uVar3 == 0) {
          sVar8 = (short)param_8[2];
          iVar17 = (int)-sVar8;
          iVar22 = (int)sVar8;
          if (-0x2000 < iVar17) goto LAB_00105ca0;
LAB_00105afc:
          sVar15 = (short)((uint)iVar22 >> 8);
          iVar17 = (int)(short)(sVar18 + -0x100);
        }
        else {
          sVar8 = (short)param_8[2];
          iVar17 = (int)sVar8;
          iVar22 = iVar17;
          if (iVar17 < -0x1fff) goto LAB_00105afc;
LAB_00105ca0:
          sVar15 = (short)((uint)iVar22 >> 8);
          if (iVar17 < 0x2000) {
            iVar17 = (int)(short)(sVar18 + (short)(iVar17 >> 5));
          }
          else {
            iVar17 = (int)(short)(sVar18 + 0xff);
          }
        }
        if ((int)*(short *)((long)param_8 + 0x22) == (int)uVar20) {
          if (iVar17 < -0x307f) goto LAB_00105cd8;
          if (iVar17 < 0x2f80) {
            uVar19 = iVar17 + 0x80;
            goto LAB_00105b2c;
          }
LAB_00105d70:
          iVar22 = 0xc00;
          iVar17 = -0xc00;
          sVar16 = 0xc00;
          sVar18 = 0x3000;
        }
        else if (iVar17 < -0x2f7f) {
LAB_00105cd8:
          iVar22 = 0x6c00;
          iVar17 = -0x6c00;
          sVar16 = 0x6c00;
          sVar18 = -0x3000;
        }
        else {
          if (0x307f < iVar17) goto LAB_00105d70;
          uVar19 = iVar17 - 0x80;
LAB_00105b2c:
          uVar2 = 0x3c00 - (uVar19 & 0xffff);
          sVar18 = (short)uVar19;
          sVar16 = (short)uVar2;
          iVar17 = -(uVar2 & 0xffff);
          iVar22 = (int)sVar16;
        }
        sVar8 = sVar8 - sVar15;
        *(short *)((long)param_8 + 0x12) = sVar18;
        *(short *)(param_8 + 2) = sVar8;
        if (uVar3 != 0) {
          sVar8 = sVar8 + -0xc0;
          *(short *)(param_8 + 2) = sVar8;
          goto LAB_00105950;
        }
        iVar12 = (int)(short)(sVar8 + 0xc0);
        *(short *)(param_8 + 2) = sVar8 + 0xc0;
        if (iVar12 < iVar17) goto LAB_00105958;
LAB_00105b70:
        if (iVar22 < iVar12) {
          *(short *)(param_8 + 2) = (short)iVar22;
        }
      }
      puVar14 = (ulong *)((long)param_8 + 0x14);
      do {
        sVar8 = (short)*puVar14;
        if (param_1 == 5) {
          *(short *)puVar14 = sVar8 - (sVar8 >> 9);
        }
        else {
          *(short *)puVar14 = sVar8 - (char)(*puVar14 >> 8);
        }
        if ((param_5 & 0x7fff) != 0) {
          if ((int)((int)(short)puVar14[2] ^ param_5) < 0) {
            *(short *)puVar14 = (short)*puVar14 + -0x80;
          }
          else {
            *(short *)puVar14 = (short)*puVar14 + 0x80;
          }
        }
        puVar14 = (ulong *)((long)puVar14 + 2);
      } while (param_8 + 4 != puVar14);
      goto LAB_001059a4;
    }
  }
  else {
    if (sVar18 < 0x1401) {
      *(short *)(param_8 + 1) = sVar18;
      lVar13 = (long)sVar18;
      goto LAB_00105900;
    }
    *(undefined2 *)(param_8 + 1) = 0x1400;
    *param_8 = ((long)-uVar21 >> 6) + 0x1400 + uVar21;
    if (!bVar6 || iVar4 <= iVar5) goto LAB_00105914;
  }
  *(undefined2 *)(param_8 + 2) = 0;
  sVar18 = 0;
  *(undefined2 *)((long)param_8 + 0x12) = 0;
  *(undefined2 *)((long)param_8 + 0x14) = 0;
  *(undefined2 *)((long)param_8 + 0x16) = 0;
  *(undefined2 *)(param_8 + 3) = 0;
  *(undefined2 *)((long)param_8 + 0x1a) = 0;
  *(undefined2 *)((long)param_8 + 0x1c) = 0;
  *(undefined2 *)((long)param_8 + 0x1e) = 0;
LAB_001059a4:
  puVar9 = (undefined2 *)((long)param_8 + 0x2c);
  do {
    puVar10 = puVar9 + -1;
    puVar9[1] = *puVar9;
    puVar9 = puVar10;
  } while ((undefined2 *)((long)param_8 + 0x22) != puVar10);
  if (iVar4 == 0) {
    uVar11 = 0xfc20;
    if (-1 < (int)param_5) {
      uVar11 = 0x20;
    }
    *(undefined2 *)((long)param_8 + 0x24) = uVar11;
    *(short *)((long)param_8 + 0x32) = (short)param_8[6];
  }
  else {
    lVar13 = 0;
    do {
      uVar19 = (uint)lVar13;
      if (iVar4 < (short)(&DAT_00121d48)[lVar13]) {
        sVar8 = (short)((uVar19 & 0x3ff) << 6);
        goto joined_r0x00105c78;
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 != 0xf);
    uVar19 = 0xf;
    sVar8 = 0x3c0;
joined_r0x00105c78:
    if ((int)param_5 < 0) {
      sVar8 = sVar8 + -0x400;
    }
    *(short *)((long)param_8 + 0x24) = (short)((iVar4 << 6) >> (uVar19 & 0x1f)) + sVar8;
    *(short *)((long)param_8 + 0x32) = (short)param_8[6];
  }
  if (param_6 == 0) {
    *(undefined2 *)(param_8 + 6) = 0x20;
  }
  else if (param_6 < 1) {
    if (param_6 < -0x7fff) {
      *(undefined2 *)(param_8 + 6) = 0xfc20;
    }
    else {
      lVar13 = 0;
      do {
        if ((short)-param_6 < (short)(&DAT_00121d48)[lVar13]) {
          sVar8 = (short)(((uint)lVar13 & 0x3ff) << 6);
          goto LAB_00105d40;
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 != 0xf);
      sVar8 = 0x3c0;
LAB_00105d40:
      *(short *)(param_8 + 6) =
           (short)((int)((-param_6 & 0xffffU) << 6) >> ((uint)lVar13 & 0x1f)) + sVar8 + -0x400;
    }
  }
  else {
    lVar13 = 0;
    do {
      if (param_6 < (short)(&DAT_00121d48)[lVar13]) {
        sVar8 = (short)(((uint)lVar13 & 0x3ff) << 6);
        goto LAB_00105c5c;
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 != 0xf);
    sVar8 = 0x3c0;
LAB_00105c5c:
    *(short *)(param_8 + 6) = sVar8 + (short)((param_6 << 6) >> ((uint)lVar13 & 0x1f));
  }
  uVar20 = param_8[4];
  *(ushort *)(param_8 + 4) = uVar1;
  *(short *)((long)param_8 + 0x22) = (short)uVar20;
  if (((bVar6 && iVar4 != iVar5) && (bVar7 || iVar5 <= iVar4)) || (-0x2e01 < sVar18)) {
    *(undefined1 *)((long)param_8 + 0x34) = 0;
  }
  else {
    *(undefined1 *)((long)param_8 + 0x34) = 1;
  }
  sVar18 = *(short *)((long)param_8 + 10) + (short)(param_4 - *(short *)((long)param_8 + 10) >> 5);
  sVar8 = *(short *)((long)param_8 + 0xc) +
          (short)(param_4 * 4 - (int)*(short *)((long)param_8 + 0xc) >> 7);
  *(short *)((long)param_8 + 10) = sVar18;
  *(short *)((long)param_8 + 0xc) = sVar8;
  if (bVar6 && iVar5 < iVar4) {
    *(undefined2 *)((long)param_8 + 0xe) = 0x100;
    return;
  }
  if ((0x5ff < param_2) && (*(char *)((long)param_8 + 0x34) != '\x01')) {
    iVar5 = sVar18 * 4 - (int)sVar8;
    iVar4 = -iVar5;
    if (-1 < iVar5) {
      iVar4 = iVar5;
    }
    if (iVar4 < (int)sVar8 >> 3) {
      *(short *)((long)param_8 + 0xe) =
           *(short *)((long)param_8 + 0xe) + (short)(-(int)*(short *)((long)param_8 + 0xe) >> 4);
      return;
    }
  }
  *(short *)((long)param_8 + 0xe) =
       *(short *)((long)param_8 + 0xe) + (short)(0x200 - *(short *)((long)param_8 + 0xe) >> 4);
  return;
}

