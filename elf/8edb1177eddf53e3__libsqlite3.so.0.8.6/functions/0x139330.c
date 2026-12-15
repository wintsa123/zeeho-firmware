// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 10 处的操作。
// rea decompile_all
// name: FUN_00139330
// address: 0x139330
// body: available
// range: 0x139330-0x139837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00139330(long param_1,char param_2)

{
  undefined1 *puVar1;
  ushort *puVar2;
  undefined1 uVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  byte *pbVar11;
  ulong uVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  ushort *puVar18;
  ushort *puVar19;
  
  if (*(char *)(param_1 + 10) == '\x01') {
    if (param_2 != '\x01') {
      iVar13 = (*(int *)(param_1 + 0xc) + 1) * 2;
      goto LAB_001393d4;
    }
  }
  else if (param_2 != '\x01') {
    uVar10 = FUN_00137d20();
    if ((int)uVar10 != 0) {
      return 7;
    }
    puVar14 = *(undefined1 **)(param_1 + 0x10);
    puVar1 = puVar14 + (int)(*(uint *)(param_1 + 0xc) & 0xfffffffe);
    for (; puVar14 < puVar1; puVar14 = puVar14 + 2) {
      uVar3 = *puVar14;
      *puVar14 = puVar14[1];
      puVar14[1] = uVar3;
    }
    *(char *)(param_1 + 10) = param_2;
    return uVar10;
  }
  uVar15 = *(uint *)(param_1 + 0xc) & 0xfffffffe;
  *(uint *)(param_1 + 0xc) = uVar15;
  iVar13 = uVar15 * 2 + 1;
LAB_001393d4:
  iVar4 = *(int *)(param_1 + 0xc);
  puVar19 = *(ushort **)(param_1 + 0x10);
  pbVar11 = (byte *)FUN_001257a0(*(undefined8 *)(param_1 + 0x28),(long)iVar13);
  puVar2 = (ushort *)((long)puVar19 + (long)iVar4);
  if (pbVar11 == (byte *)0x0) {
    return 7;
  }
  if (*(char *)(param_1 + 10) == '\x01') {
    pbVar17 = pbVar11;
    if (param_2 == '\x02') {
      while (puVar19 < puVar2) {
        bVar5 = (byte)*puVar19;
        uVar12 = (ulong)bVar5;
        puVar19 = (ushort *)((long)puVar19 + 1);
        if (bVar5 < 0xc0) {
LAB_00139510:
          pbVar16 = pbVar17 + 2;
          *pbVar17 = (byte)uVar12;
          pbVar17[1] = (byte)(uVar12 >> 8);
        }
        else {
          uVar12 = (ulong)(byte)(&DAT_001aa2e0)[bVar5 - 0xc0];
          while ((uVar15 = (uint)uVar12, puVar19 != puVar2 &&
                 (uVar8 = *puVar19, ((byte)uVar8 & 0xc0) == 0x80))) {
            puVar19 = (ushort *)((long)puVar19 + 1);
            uVar12 = (ulong)(((byte)uVar8 & 0x3f) + uVar15 * 0x40);
          }
          if (((uVar15 < 0x80) || ((uVar15 & 0xfffff800) == 0xd800)) ||
             ((uVar15 & 0xfffffffe) == 0xfffe)) {
            uVar12 = 0xfffd;
            goto LAB_00139510;
          }
          if (uVar15 < 0x10000) goto LAB_00139510;
          pbVar17[2] = (byte)uVar12;
          pbVar16 = pbVar17 + 4;
          *pbVar17 = (byte)(uVar12 >> 10) & 0x3f | (byte)(uVar15 - 0x10000 >> 10) & 0xc0;
          pbVar17[1] = ((byte)(uVar15 - 0x10000 >> 0x12) & 3) - 0x28;
          pbVar17[3] = ((byte)(uVar12 >> 8) & 3) - 0x24;
        }
        pbVar17 = pbVar16;
      }
    }
    else {
      while (puVar19 < puVar2) {
        bVar5 = (byte)*puVar19;
        uVar12 = (ulong)bVar5;
        puVar19 = (ushort *)((long)puVar19 + 1);
        if (bVar5 < 0xc0) {
LAB_00139488:
          pbVar16 = pbVar17 + 2;
          *pbVar17 = (byte)(uVar12 >> 8);
          pbVar17[1] = (byte)uVar12;
        }
        else {
          uVar12 = (ulong)(byte)(&DAT_001aa2e0)[bVar5 - 0xc0];
          while ((uVar15 = (uint)uVar12, puVar19 != puVar2 &&
                 (uVar8 = *puVar19, ((byte)uVar8 & 0xc0) == 0x80))) {
            puVar19 = (ushort *)((long)puVar19 + 1);
            uVar12 = (ulong)(((byte)uVar8 & 0x3f) + uVar15 * 0x40);
          }
          if (((uVar15 < 0x80) || ((uVar15 & 0xfffff800) == 0xd800)) ||
             ((uVar15 & 0xfffffffe) == 0xfffe)) {
            uVar12 = 0xfffd;
            goto LAB_00139488;
          }
          if (uVar15 < 0x10000) goto LAB_00139488;
          pbVar17[3] = (byte)uVar12;
          pbVar16 = pbVar17 + 4;
          pbVar17[1] = (byte)(uVar12 >> 10) & 0x3f | (byte)(uVar15 - 0x10000 >> 10) & 0xc0;
          *pbVar17 = ((byte)(uVar15 - 0x10000 >> 0x12) & 3) - 0x28;
          pbVar17[2] = ((byte)(uVar12 >> 8) & 3) - 0x24;
        }
        pbVar17 = pbVar16;
      }
    }
    *(int *)(param_1 + 0xc) = (int)pbVar17 - (int)pbVar11;
    pbVar16 = pbVar17 + 1;
    *pbVar17 = 0;
  }
  else {
    pbVar16 = pbVar11;
    if (*(char *)(param_1 + 10) == '\x02') {
      while (puVar19 < puVar2) {
        puVar18 = puVar19 + 1;
        uVar15 = (uint)*puVar19;
        uVar12 = (ulong)uVar15;
        if (uVar15 - 0xd800 < 0x800) {
          if (puVar18 < puVar2) {
            puVar18 = puVar19 + 2;
            uVar12 = (ulong)((puVar19[1] & 0x3ff) + (uVar15 & 0x3f) * 0x400 +
                            ((uVar15 & 0x3c0) + 0x40) * 0x400);
          }
LAB_00139710:
          uVar15 = (uint)uVar12;
          bVar7 = (byte)(uVar12 >> 6);
          bVar5 = ((byte)uVar12 & 0x3f) + 0x80;
          if (uVar15 < 0x800) {
            pbVar17 = pbVar16 + 2;
            *pbVar16 = bVar7 - 0x40;
            pbVar16[1] = bVar5;
          }
          else {
            bVar6 = (byte)(uVar12 >> 0xc);
            bVar7 = (bVar7 & 0x3f) + 0x80;
            if (uVar15 < 0x10000) {
              pbVar17 = pbVar16 + 3;
              *pbVar16 = bVar6 - 0x20;
              pbVar16[1] = bVar7;
              pbVar16[2] = bVar5;
            }
            else {
              *pbVar16 = (char)(uVar15 >> 0x12) - 0x10;
              pbVar17 = pbVar16 + 4;
              pbVar16[1] = (bVar6 & 0x3f) + 0x80;
              pbVar16[2] = bVar7;
              pbVar16[3] = bVar5;
            }
          }
        }
        else {
          if (0x7f < uVar15) goto LAB_00139710;
          *pbVar16 = (byte)*puVar19;
          pbVar17 = pbVar16 + 1;
        }
        pbVar16 = pbVar17;
        puVar19 = puVar18;
      }
    }
    else {
      while (puVar19 < puVar2) {
        puVar18 = puVar19 + 1;
        uVar15 = (uint)CONCAT11((byte)*puVar19,*(byte *)((long)puVar19 + 1));
        uVar12 = (ulong)uVar15;
        if (uVar15 - 0xd800 < 0x800) {
          if (puVar18 < puVar2) {
            puVar18 = puVar19 + 2;
            uVar12 = (ulong)((CONCAT11((byte)puVar19[1],*(byte *)((long)puVar19 + 3)) & 0x3ff) +
                             (uVar15 & 0x3f) * 0x400 + ((uVar15 & 0x3c0) + 0x40) * 0x400);
          }
LAB_00139694:
          uVar15 = (uint)uVar12;
          bVar7 = (byte)(uVar12 >> 6);
          bVar5 = ((byte)uVar12 & 0x3f) + 0x80;
          if (uVar15 < 0x800) {
            pbVar17 = pbVar16 + 2;
            *pbVar16 = bVar7 - 0x40;
            pbVar16[1] = bVar5;
          }
          else {
            bVar6 = (byte)(uVar12 >> 0xc);
            bVar7 = (bVar7 & 0x3f) + 0x80;
            if (uVar15 < 0x10000) {
              pbVar17 = pbVar16 + 3;
              *pbVar16 = bVar6 - 0x20;
              pbVar16[1] = bVar7;
              pbVar16[2] = bVar5;
            }
            else {
              *pbVar16 = (char)(uVar15 >> 0x12) - 0x10;
              pbVar17 = pbVar16 + 4;
              pbVar16[1] = (bVar6 & 0x3f) + 0x80;
              pbVar16[2] = bVar7;
              pbVar16[3] = bVar5;
            }
          }
        }
        else {
          if (0x7f < uVar15) goto LAB_00139694;
          *pbVar16 = *(byte *)((long)puVar19 + 1);
          pbVar17 = pbVar16 + 1;
        }
        pbVar16 = pbVar17;
        puVar19 = puVar18;
      }
    }
    *(int *)(param_1 + 0xc) = (int)pbVar16 - (int)pbVar11;
  }
  *pbVar16 = 0;
  uVar8 = *(ushort *)(param_1 + 8);
  FUN_00127ac4(param_1);
  *(char *)(param_1 + 10) = param_2;
  *(ushort *)(param_1 + 8) = uVar8 & 0x801d | 0x202;
  *(byte **)(param_1 + 0x10) = pbVar11;
  *(byte **)(param_1 + 0x18) = pbVar11;
  uVar9 = FUN_00112d6c(*(undefined8 *)(param_1 + 0x28),pbVar11);
  *(undefined4 *)(param_1 + 0x20) = uVar9;
  return 0;
}

