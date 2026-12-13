// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_004838c8
// address: 0x4838c8
// body: available
// range: 0x4838c8-0x483d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004838c8(undefined8 param_1,char *param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint uVar19;
  
  if (((*param_2 == '$') && (cVar2 = param_2[1], cVar2 != '\0')) && (param_2[2] == '$')) {
    if (cVar2 == '1') {
      uVar5 = FUN_00408b94(0x24);
      uVar5 = FUN_00482ab0(uVar5,param_1,param_2);
      goto LAB_0048391c;
    }
    if ((byte)(cVar2 - 0x35U) < 2) {
      uVar5 = FUN_00482d2c();
      goto LAB_0048391c;
    }
  }
  if (DAT_004bdf98 == (void *)0x0) {
    DAT_004bdf98 = (void *)FUN_00408b4c(0x4040);
    uVar15 = 0;
    do {
      uVar19 = (int)uVar15 * 2;
      uVar12 = 0;
      do {
        uVar14 = 0;
        bVar3 = (&DAT_004ac3c4)[(ulong)(uVar12 >> 1) + (ulong)uVar19 * 0x20];
        if ((uVar12 & 1) == 0) {
          bVar3 = (&DAT_004ac3c4)[(ulong)(uVar12 >> 1) + (ulong)uVar19 * 0x20] << 4;
        }
        do {
          bVar11 = (&DAT_004ac3c4)[(uVar14 >> 1) + (ulong)(uVar19 + 1) * 0x20];
          uVar13 = (uint)uVar14;
          if ((uVar14 & 1) != 0) {
            bVar11 = bVar11 >> 4;
          }
          uVar1 = uVar13 + 1;
          uVar14 = (ulong)uVar1;
          *(byte *)((long)DAT_004bdf98 + (ulong)(uVar12 << 6 | uVar13) + uVar15 * 0x1000 + 0x40) =
               bVar3 & 0xf0 | bVar11 & 0xf;
        } while (uVar1 != 0x40);
        uVar12 = uVar12 + 1;
      } while (uVar12 != 0x40);
      uVar12 = (int)uVar15 + 1;
      uVar15 = (ulong)uVar12;
    } while (uVar12 != 4);
    lVar7 = 0;
    do {
      *(char *)((long)DAT_004bdf98 + lVar7) = (&DAT_004ac2d2)[lVar7] + -1;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x40);
  }
  pvVar4 = DAT_004bdf98;
  puVar6 = DAT_004bdfa0;
  if (DAT_004bdfa0 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)FUN_00408b4c(0x9128);
  }
  *puVar6 = pvVar4;
  *(undefined4 *)(puVar6 + 1) = 0;
  lVar7 = 0;
  do {
    lVar8 = lVar7 + 1;
    *(undefined1 *)((long)puVar6 + lVar7 + 100) = 0xff;
    lVar7 = lVar8;
  } while (lVar8 != 0x40);
  lVar7 = 0;
  do {
    *(char *)((long)puVar6 + (long)(int)((byte)(&DAT_004ac351)[lVar7] - 1) + 100) = (char)lVar7;
    lVar8 = lVar7 + 1;
    *(undefined1 *)((long)puVar6 + lVar7 + 0x2c) = 0xff;
    lVar7 = lVar8;
  } while (lVar8 != 0x38);
  lVar7 = 0;
  do {
    *(char *)((long)puVar6 + (long)(int)((byte)(&DAT_004ac31a)[lVar7] - 1) + 0x2c) = (char)lVar7;
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x30);
  puVar18 = (uint *)((long)puVar6 + 0x4124);
  puVar17 = (uint *)((long)puVar6 + 0x124);
  lVar7 = 0;
  puVar16 = puVar6;
  do {
    uVar12 = 0;
    puVar9 = puVar17;
    do {
      lVar8 = 0;
      uVar13 = 0;
      uVar19 = 0;
      do {
        if (((byte)(&DAT_004ac312)[lVar8] & uVar12) != 0) {
          bVar3 = *(byte *)((long)pvVar4 + lVar8 + lVar7);
          if (bVar3 < 0x20) {
            uVar19 = uVar19 | *(uint *)(&DAT_0048a5f4 + (long)(int)(uint)bVar3 * 4);
          }
          else {
            uVar13 = uVar13 | *(uint *)(&DAT_0048a5f4 + (long)(int)(bVar3 - 0x20) * 4);
          }
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 8);
      *puVar9 = uVar19;
      uVar12 = uVar12 + 1;
      puVar9[0x800] = uVar13;
      puVar9 = puVar9 + 1;
    } while (uVar12 != 0x100);
    uVar12 = 0;
    puVar9 = puVar18;
    do {
      lVar8 = 1;
      uVar13 = 0;
      uVar19 = 0;
      do {
        if (((byte)(&DAT_004ac312)[lVar8] & uVar12) != 0) {
          bVar3 = *(byte *)((long)puVar6 + lVar8 + lVar7 + 99);
          if (bVar3 != 0xff) {
            if (bVar3 < 0x1c) {
              uVar19 = uVar19 | *(uint *)(&UNK_0048a604 + (ulong)bVar3 * 4);
            }
            else {
              uVar13 = uVar13 | (&DAT_0048a594)[bVar3];
            }
          }
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 8);
      *puVar9 = uVar19;
      lVar8 = 1;
      puVar9[0x400] = uVar13;
      uVar13 = 0;
      uVar19 = 0;
      do {
        if (((byte)(&DAT_004ac312)[lVar8] & uVar12) != 0) {
          bVar3 = *(byte *)((long)puVar16 + lVar8 + 0x2b);
          if (bVar3 != 0xff) {
            if (bVar3 < 0x18) {
              uVar19 = uVar19 | *(uint *)(&UNK_0048a614 + (ulong)bVar3 * 4);
            }
            else {
              uVar13 = uVar13 | *(uint *)(&UNK_0048a5b4 + (ulong)bVar3 * 4);
            }
          }
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 8);
      puVar9[0x800] = uVar19;
      uVar12 = uVar12 + 1;
      puVar9[0xc00] = uVar13;
      puVar9 = puVar9 + 1;
    } while (uVar12 != 0x80);
    lVar7 = lVar7 + 8;
    puVar16 = (undefined8 *)((long)puVar16 + 7);
    puVar18 = puVar18 + 0x80;
    puVar17 = puVar17 + 0x100;
  } while (lVar7 != 0x40);
  lVar7 = 0;
  do {
    *(char *)((long)puVar6 + (long)(int)((byte)(&DAT_004ac399)[lVar7] - 1) + 0xc) = (char)lVar7;
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x20);
  iVar10 = 0;
  puVar16 = puVar6;
  do {
    lVar7 = 0;
    do {
      lVar8 = 0;
      uVar12 = 0;
      do {
        if (((uint)(byte)(&DAT_004ac312)[lVar8] & (uint)lVar7) != 0) {
          uVar12 = uVar12 | *(uint *)(&DAT_0048a5f4 +
                                     (ulong)*(byte *)((long)puVar6 +
                                                     (long)(iVar10 + (int)lVar8) + 0xc) * 4);
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 8);
      lVar8 = lVar7 * 4;
      lVar7 = lVar7 + 1;
      *(uint *)((long)puVar16 + lVar8 + 0x8124) = uVar12;
    } while (lVar7 != 0x100);
    iVar10 = iVar10 + 8;
    puVar16 = puVar16 + 0x80;
  } while (iVar10 != 0x20);
  DAT_004bdfa0 = puVar6;
  uVar5 = FUN_00408b94(0x15);
  uVar5 = FUN_004832cc(puVar6,uVar5,param_1,param_2);
LAB_0048391c:
  if (param_3 != 0) {
    free(DAT_004bdf98);
    free(DAT_004bdfa0);
    DAT_004bdf98 = (void *)0x0;
    DAT_004bdfa0 = (undefined8 *)0x0;
  }
  return uVar5;
}

