// 功能：功能未能确认；可见对 DCT4、DWONoClip 的调用。
// rea decompile_all
// name: aw_MDCT
// address: 0x109388
// body: available
// range: 0x109388-0x109b3b inclusive
// range: 0x109b40-0x10a0ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 aw_MDCT(long *param_1,int param_2,int param_3,long param_4)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  long lVar9;
  undefined8 uVar10;
  int *piVar11;
  int *piVar12;
  ushort *puVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  ushort *puVar19;
  undefined1 *puVar20;
  int *piVar21;
  int *piVar22;
  undefined1 *puVar23;
  int *piVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  int iVar28;
  ushort *puVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  
  if (param_1 == (long *)0x0) {
    return 0xffffffff;
  }
  lVar32 = *param_1;
  if (lVar32 == 0) {
    uVar10 = 0xffffffff;
  }
  else {
    if ((param_2 == 1) && (*(int *)(lVar32 + 0x8f0) == 1)) {
      lVar30 = 1;
      lVar9 = lVar32;
    }
    else {
      lVar30 = (long)param_2;
      lVar9 = lVar32 + lVar30 * 0x3a;
    }
    lVar31 = (long)param_3;
    puVar29 = (ushort *)(param_4 + lVar31 * 2);
    if (*(char *)(lVar9 + 0x87d) == '\x02') {
      lVar33 = lVar32 + lVar30 * 0x1000 + 0x1040;
      lVar34 = lVar33 + 8;
      do {
        lVar26 = lVar34 + 0x200;
        DCT4(0,lVar34,*(undefined4 *)(lVar32 + (lVar30 + 0x410) * 4));
        lVar34 = lVar26;
      } while (lVar33 + 0x1008 != lVar26);
    }
    else {
      DCT4(1,lVar32 + lVar30 * 0x1000 + 0x1048,*(undefined4 *)(lVar32 + (lVar30 + 0x410) * 4));
    }
    if ((int)param_1[0x16] == 0) {
      cVar8 = *(char *)(lVar9 + 0x87d);
      if (cVar8 == '\0') {
        uVar4 = *(uint *)((long)param_1 + 0x84);
        lVar33 = lVar32 + lVar31 * 0x1000 + 0x5040;
        uVar3 = *(uint *)(lVar32 + (lVar31 + 0x3410) * 4 + 8);
        lVar34 = lVar32 + lVar30 * 0x1000 + 0x1040;
        piVar11 = (int *)(lVar33 + 8);
        piVar14 = (int *)(lVar34 + 0x808);
        piVar17 = (int *)(lVar34 + 0x804);
        piVar15 = (int *)(lVar33 + 0x1004);
        puVar13 = puVar29 + (int)(uVar4 * 0x3ff);
        if (uVar3 == 1) {
          puVar20 = kbd_Window;
        }
        else {
          puVar20 = sinWindow;
        }
        if (*(byte *)(lVar9 + 0x87e) == uVar3) {
          uVar25 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar4 << 1;
          piVar21 = (int *)(puVar20 + 0x200);
          do {
            iVar6 = *piVar21;
            iVar5 = piVar21[1];
            iVar7 = *piVar17;
            iVar28 = (*piVar11 - (int)((ulong)((long)iVar6 * (long)*piVar14) >> 0x20)) + 4;
            iVar1 = *piVar15 + (int)((ulong)((long)*piVar14 * (long)iVar5) >> 0x20) + 4;
            uVar2 = (ushort)(iVar28 >> 0x1f) ^ 0x7fff;
            if (iVar28 >> 0x1f == iVar28 >> 0x12) {
              uVar2 = (ushort)(iVar28 >> 3);
            }
            *puVar29 = uVar2;
            puVar29 = (ushort *)((long)puVar29 + uVar25);
            uVar2 = (ushort)(iVar1 >> 0x1f) ^ 0x7fff;
            if (iVar1 >> 0x1f == iVar1 >> 0x12) {
              uVar2 = (ushort)(iVar1 >> 3);
            }
            *puVar13 = uVar2;
            puVar13 = (ushort *)((long)puVar13 - uVar25);
            piVar24 = piVar15 + -1;
            *piVar15 = (int)((ulong)((long)iVar6 * (long)iVar7) >> 0x20);
            piVar12 = piVar11 + 1;
            *piVar11 = (int)((ulong)((long)iVar5 * (long)iVar7) >> 0x20);
            piVar11 = piVar12;
            piVar15 = piVar24;
            piVar21 = piVar21 + 2;
            piVar17 = piVar17 + -1;
            piVar14 = piVar14 + 1;
          } while (piVar12 < piVar24);
        }
        else {
          if (*(byte *)(lVar9 + 0x87e) == 1) {
            puVar23 = kbd_Window;
          }
          else {
            puVar23 = sinWindow;
          }
          uVar25 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar4 << 1;
          piVar21 = (int *)(puVar20 + 0x200);
          piVar12 = (int *)(puVar23 + 0x200);
          do {
            iVar6 = *piVar12;
            iVar5 = piVar12[1];
            iVar28 = (*piVar11 - (int)((ulong)((long)*piVar21 * (long)*piVar14) >> 0x20)) + 4;
            iVar7 = *piVar17;
            iVar1 = *piVar15 + (int)((ulong)((long)*piVar14 * (long)piVar21[1]) >> 0x20) + 4;
            uVar2 = (ushort)(iVar28 >> 0x1f) ^ 0x7fff;
            if (iVar28 >> 0x1f == iVar28 >> 0x12) {
              uVar2 = (ushort)(iVar28 >> 3);
            }
            *puVar29 = uVar2;
            puVar29 = (ushort *)((long)puVar29 + uVar25);
            uVar2 = (ushort)(iVar1 >> 0x1f) ^ 0x7fff;
            if (iVar1 >> 0x1f == iVar1 >> 0x12) {
              uVar2 = (ushort)(iVar1 >> 3);
            }
            *puVar13 = uVar2;
            puVar13 = (ushort *)((long)puVar13 - uVar25);
            piVar16 = piVar15 + -1;
            *piVar15 = (int)((ulong)((long)iVar6 * (long)iVar7) >> 0x20);
            piVar24 = piVar11 + 1;
            *piVar11 = (int)((ulong)((long)iVar7 * (long)iVar5) >> 0x20);
            piVar11 = piVar24;
            piVar15 = piVar16;
            piVar21 = piVar21 + 2;
            piVar17 = piVar17 + -1;
            piVar14 = piVar14 + 1;
            piVar12 = piVar12 + 2;
          } while (piVar24 < piVar16);
        }
      }
      else if (cVar8 == '\x01') {
        uVar4 = *(uint *)((long)param_1 + 0x84);
        cVar8 = *(char *)(lVar9 + 0x87e);
        lVar33 = lVar32 + lVar31 * 0x1000 + 0x5040;
        lVar34 = lVar32 + lVar30 * 0x1000 + 0x1040;
        if (*(int *)(lVar32 + (lVar31 + 0x3410) * 4 + 8) == 1) {
          puVar20 = kbd_Window;
        }
        else {
          puVar20 = sinWindow;
        }
        uVar25 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar4 << 1;
        piVar11 = (int *)(lVar34 + 0x808);
        piVar14 = (int *)(lVar33 + 8);
        puVar13 = puVar29;
        puVar19 = puVar29 + (int)(uVar4 * 0x3ff);
        piVar17 = (int *)(puVar20 + 0x200);
        piVar15 = (int *)(lVar33 + 0x1004);
        piVar21 = (int *)(lVar34 + 0x804);
        do {
          piVar12 = piVar11 + 1;
          iVar28 = (*piVar14 - (int)((ulong)((long)*piVar17 * (long)*piVar11) >> 0x20)) + 4;
          iVar1 = *piVar15 + (int)((ulong)((long)*piVar11 * (long)piVar17[1]) >> 0x20) + 4;
          uVar2 = (ushort)(iVar28 >> 0x1f) ^ 0x7fff;
          if (iVar28 >> 0x1f == iVar28 >> 0x12) {
            uVar2 = (ushort)(iVar28 >> 3);
          }
          iVar28 = *piVar21;
          *puVar13 = uVar2;
          puVar13 = (ushort *)((long)puVar13 + uVar25);
          uVar2 = (ushort)(iVar1 >> 0x1f) ^ 0x7fff;
          if (iVar1 >> 0x1f == iVar1 >> 0x12) {
            uVar2 = (ushort)(iVar1 >> 3);
          }
          *puVar19 = uVar2;
          *piVar15 = 0;
          puVar19 = (ushort *)((long)puVar19 + -uVar25);
          *piVar14 = iVar28 >> 1;
          piVar11 = piVar12;
          piVar14 = piVar14 + 1;
          piVar17 = piVar17 + 2;
          piVar15 = piVar15 + -1;
          piVar21 = piVar21 + -1;
        } while (piVar12 != (int *)(lVar34 + 0xf08));
        piVar11 = (int *)(lVar33 + 0x904);
        piVar14 = (int *)((long)(puVar20 + 0x200) + 0xe00);
        piVar17 = (int *)(lVar34 + 0x104);
        puVar13 = puVar29 + uVar25 * 0xe0;
        piVar15 = (int *)(lVar33 + 0x708);
        puVar29 = puVar29 + (int)(uVar4 * 0x3ff) + uVar25 * -0xe0;
        if (cVar8 == '\x01') {
          puVar20 = kbd_Window;
        }
        else {
          puVar20 = sinWindow;
        }
        do {
          iVar6 = *(int *)puVar20;
          iVar5 = *(int *)((long)puVar20 + 4);
          iVar28 = (*piVar15 - (int)((ulong)((long)*piVar14 * (long)*piVar12) >> 0x20)) + 4;
          iVar7 = *piVar17;
          iVar1 = *piVar11 + (int)((ulong)((long)*piVar12 * (long)piVar14[1]) >> 0x20) + 4;
          uVar2 = (ushort)(iVar28 >> 0x1f) ^ 0x7fff;
          if (iVar28 >> 0x1f == iVar28 >> 0x12) {
            uVar2 = (ushort)(iVar28 >> 3);
          }
          *puVar13 = uVar2;
          puVar13 = (ushort *)((long)puVar13 + uVar25);
          uVar2 = (ushort)(iVar1 >> 0x1f) ^ 0x7fff;
          if (iVar1 >> 0x1f == iVar1 >> 0x12) {
            uVar2 = (ushort)(iVar1 >> 3);
          }
          *puVar29 = uVar2;
          puVar29 = (ushort *)((long)puVar29 + -uVar25);
          piVar21 = piVar11 + -1;
          *piVar11 = (int)((ulong)((long)iVar6 * (long)iVar7) >> 0x20);
          piVar24 = piVar15 + 1;
          *piVar15 = (int)((ulong)((long)iVar7 * (long)iVar5) >> 0x20);
          piVar12 = piVar12 + 1;
          piVar11 = piVar21;
          puVar20 = (undefined1 *)((long)puVar20 + 8);
          piVar15 = piVar24;
          piVar14 = piVar14 + 2;
          piVar17 = piVar17 + -1;
        } while (piVar24 < piVar21);
      }
      else if (cVar8 == '\x02') {
        lVar33 = lVar32 + lVar30 * 0x1000 + 0x1040;
        lVar34 = lVar32 + lVar31 * 0x1000 + 0x5040;
        uVar4 = *(uint *)((long)param_1 + 0x84);
        if (*(int *)(lVar32 + (lVar31 + 0x3410) * 4 + 8) == 1) {
          puVar20 = kbd_Window;
        }
        else {
          puVar20 = sinWindow;
        }
        if (*(char *)(lVar9 + 0x87e) == '\x01') {
          puVar23 = kbd_Window;
        }
        else {
          puVar23 = sinWindow;
        }
        lVar26 = (long)(int)uVar4;
        piVar11 = (int *)(lVar34 + 8);
        puVar13 = puVar29;
        do {
          piVar14 = piVar11 + 2;
          iVar28 = *piVar11 + 4;
          iVar1 = piVar11[1] + 4;
          uVar2 = (ushort)(iVar28 >> 0x1f) ^ 0x7fff;
          if (iVar28 >> 0x1f == iVar28 >> 0x12) {
            uVar2 = (ushort)(iVar28 >> 3);
          }
          *puVar13 = uVar2;
          uVar2 = (ushort)(iVar1 >> 0x1f) ^ 0x7fff;
          if (iVar1 >> 0x1f == iVar1 >> 0x12) {
            uVar2 = (ushort)(iVar1 >> 3);
          }
          puVar13[lVar26] = uVar2;
          puVar13 = puVar13 + lVar26 * 2;
          piVar11 = piVar14;
        } while (piVar14 != (int *)(lVar34 + 0x708));
        puVar29 = puVar29 + lVar26 * 0x1c0;
        uVar25 = -(ulong)(uVar4 * 0x7f >> 0x1f) & 0xfffffffe00000000 | (ulong)(uVar4 * 0x7f) << 1;
        puVar13 = (ushort *)((long)puVar29 + uVar25);
        piVar11 = (int *)(lVar34 + 0x904);
        piVar14 = (int *)(lVar34 + 0x708);
        piVar17 = (int *)(lVar33 + 0x108);
        piVar15 = (int *)(lVar33 + 0x104);
        do {
          piVar21 = piVar17 + 1;
          piVar12 = (int *)((long)puVar23 + 8);
          iVar6 = *(int *)puVar23;
          iVar5 = *(int *)((long)puVar23 + 4);
          iVar28 = (*piVar14 - (int)((ulong)((long)*(int *)puVar20 * (long)*piVar17) >> 0x20)) + 4;
          iVar7 = *piVar15;
          iVar1 = *piVar11 +
                  (int)((ulong)((long)*piVar17 * (long)*(int *)((long)puVar20 + 4)) >> 0x20) + 4;
          uVar2 = (ushort)(iVar28 >> 0x1f) ^ 0x7fff;
          if (iVar28 >> 0x1f == iVar28 >> 0x12) {
            uVar2 = (ushort)(iVar28 >> 3);
          }
          *puVar29 = uVar2;
          puVar29 = puVar29 + lVar26;
          uVar2 = (ushort)(iVar1 >> 0x1f) ^ 0x7fff;
          if (iVar1 >> 0x1f == iVar1 >> 0x12) {
            uVar2 = (ushort)(iVar1 >> 3);
          }
          *puVar13 = uVar2;
          puVar13 = puVar13 + -lVar26;
          piVar24 = piVar11 + -1;
          *piVar11 = (int)((ulong)((long)iVar6 * (long)iVar7) >> 0x20);
          piVar16 = piVar14 + 1;
          *piVar14 = (int)((ulong)((long)iVar7 * (long)iVar5) >> 0x20);
          piVar11 = piVar24;
          piVar14 = piVar16;
          piVar17 = piVar21;
          puVar23 = (undefined1 *)piVar12;
          puVar20 = (undefined1 *)((long)puVar20 + 8);
          piVar15 = piVar15 + -1;
        } while (piVar16 < piVar24);
        iVar28 = 3;
        uVar27 = -(ulong)((uVar4 & 0x3ffffff) >> 0x19) & 0xfffffffe00000000 |
                 (ulong)(uVar4 << 6) << 1;
        do {
          puVar29 = (ushort *)((long)puVar29 + uVar27);
          puVar13 = (ushort *)((long)puVar29 + uVar25);
          piVar11 = piVar12 + -0x80;
          piVar14 = piVar16 + 0xbf;
          piVar17 = piVar16 + 0x40;
          piVar15 = piVar21 + 0x40;
          piVar24 = piVar21 + 0x3f;
          while( true ) {
            piVar21 = piVar15 + 1;
            piVar12 = piVar11 + 2;
            iVar6 = *piVar11;
            iVar5 = piVar11[1];
            iVar1 = ((piVar17[-0x80] + *piVar17) -
                    (int)((ulong)((long)iVar6 * (long)*piVar15) >> 0x20)) + 4;
            uVar2 = (ushort)(iVar1 >> 0x1f) ^ 0x7fff;
            if (iVar1 >> 0x1f == iVar1 >> 0x12) {
              uVar2 = (ushort)(iVar1 >> 3);
            }
            iVar7 = *piVar24;
            iVar1 = piVar14[-0x80] + *piVar14 + (int)((ulong)((long)*piVar15 * (long)iVar5) >> 0x20)
                    + 4;
            *puVar29 = uVar2;
            puVar29 = puVar29 + lVar26;
            uVar2 = (ushort)(iVar1 >> 0x1f) ^ 0x7fff;
            if (iVar1 >> 0x1f == iVar1 >> 0x12) {
              uVar2 = (ushort)(iVar1 >> 3);
            }
            *puVar13 = uVar2;
            *piVar14 = (int)((ulong)((long)iVar6 * (long)iVar7) >> 0x20);
            puVar13 = puVar13 + -lVar26;
            piVar16 = piVar17 + 1;
            *piVar17 = (int)((ulong)((long)iVar5 * (long)iVar7) >> 0x20);
            if (piVar14 + -1 <= piVar16) break;
            piVar11 = piVar12;
            piVar14 = piVar14 + -1;
            piVar17 = piVar16;
            piVar15 = piVar21;
            piVar24 = piVar24 + -1;
          }
          iVar28 = iVar28 + -1;
        } while (iVar28 != 0);
        puVar29 = (ushort *)((long)puVar29 + uVar27);
        piVar11 = piVar11 + -0x7e;
        piVar14 = piVar17 + -0x33f;
        piVar17 = piVar17 + -0x2c0;
        piVar21 = piVar15 + 0x40;
        piVar15 = piVar15 + 0x41;
        do {
          piVar12 = piVar11 + 2;
          iVar6 = *piVar11;
          piVar24 = piVar15 + 1;
          iVar7 = *piVar15;
          iVar1 = piVar17[0x300];
          iVar5 = piVar11[1];
          iVar28 = ((piVar14[0x300] + piVar14[0x380]) -
                   (int)((ulong)((long)iVar6 * (long)iVar7) >> 0x20)) + 4;
          uVar2 = (ushort)(iVar28 >> 0x1f) ^ 0x7fff;
          if (iVar28 >> 0x1f == iVar28 >> 0x12) {
            uVar2 = (ushort)(iVar28 >> 3);
          }
          *puVar29 = uVar2;
          puVar29 = puVar29 + lVar26;
          piVar17[-0x80] = iVar1 + (int)((ulong)((long)iVar7 * (long)iVar5) >> 0x20);
          iVar28 = *piVar21;
          piVar18 = piVar17 + -1;
          *piVar17 = (int)((ulong)((long)iVar6 * (long)iVar28) >> 0x20);
          piVar16 = piVar14 + 1;
          *piVar14 = (int)((ulong)((long)iVar5 * (long)iVar28) >> 0x20);
          piVar11 = piVar12;
          piVar14 = piVar16;
          piVar17 = piVar18;
          piVar21 = piVar21 + -1;
          piVar15 = piVar24;
        } while (piVar16 < piVar18);
        iVar28 = 3;
        do {
          piVar11 = piVar12 + -0x80;
          piVar14 = piVar16 + 0x3f;
          piVar17 = piVar16 + -0x40;
          piVar15 = piVar24 + 0x3f;
          piVar21 = piVar24 + 0x40;
          do {
            piVar22 = piVar17;
            piVar12 = piVar11 + 2;
            iVar5 = *piVar11;
            piVar18 = piVar14 + 0x7f;
            piVar24 = piVar21 + 1;
            iVar6 = *piVar21;
            iVar1 = piVar11[1];
            *piVar22 = *piVar22 - (int)((ulong)((long)iVar5 * (long)iVar6) >> 0x20);
            piVar16 = piVar22 + 0x81;
            *piVar14 = *piVar14 + (int)((ulong)((long)iVar6 * (long)iVar1) >> 0x20);
            iVar6 = *piVar15;
            piVar14[0x80] = (int)((ulong)((long)iVar5 * (long)iVar6) >> 0x20);
            piVar22[0x80] = (int)((ulong)((long)iVar1 * (long)iVar6) >> 0x20);
            piVar11 = piVar12;
            piVar14 = piVar14 + -1;
            piVar17 = piVar22 + 1;
            piVar15 = piVar15 + -1;
            piVar21 = piVar24;
          } while (piVar16 < piVar18);
          iVar28 = iVar28 + -1;
        } while (iVar28 != 0);
        piVar11 = piVar22 + 0xc1;
        do {
          piVar11[2] = 0;
          *piVar11 = 0;
          piVar11[1] = 0;
          piVar14 = piVar11 + 4;
          piVar11[3] = 0;
          piVar11 = piVar14;
        } while (piVar22 + 0x281 != piVar14);
      }
      else if (cVar8 == '\x03') {
        uVar4 = *(uint *)((long)param_1 + 0x84);
        lVar33 = lVar32 + lVar31 * 0x1000 + 0x5040;
        lVar34 = lVar32 + lVar30 * 0x1000 + 0x1040;
        if (*(int *)(lVar32 + (lVar31 + 0x3410) * 4 + 8) == 1) {
          puVar20 = kbd_Window;
        }
        else {
          puVar20 = sinWindow;
        }
        if (*(char *)(lVar9 + 0x87e) == '\x01') {
          puVar23 = kbd_Window;
        }
        else {
          puVar23 = sinWindow;
        }
        uVar25 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar4 << 1;
        piVar11 = (int *)(lVar34 + 0x808);
        piVar14 = (int *)(lVar33 + 8);
        puVar13 = puVar29;
        puVar19 = puVar29 + (int)(uVar4 * 0x3ff);
        piVar17 = (int *)(puVar23 + 0x200);
        piVar15 = (int *)(lVar33 + 0x1004);
        piVar21 = (int *)(lVar34 + 0x804);
        do {
          piVar12 = piVar11 + 1;
          iVar28 = *piVar14 + 4;
          uVar2 = (ushort)(iVar28 >> 0x1f) ^ 0x7fff;
          if (iVar28 >> 0x1f == iVar28 >> 0x12) {
            uVar2 = (ushort)(iVar28 >> 3);
          }
          iVar5 = *piVar17;
          iVar28 = *piVar15 + (*piVar11 >> 1) + 4;
          *puVar13 = uVar2;
          puVar13 = (ushort *)((long)puVar13 + uVar25);
          iVar1 = piVar17[1];
          iVar6 = *piVar21;
          uVar2 = (ushort)(iVar28 >> 0x1f) ^ 0x7fff;
          if (iVar28 >> 0x1f == iVar28 >> 0x12) {
            uVar2 = (ushort)(iVar28 >> 3);
          }
          *puVar19 = uVar2;
          puVar19 = (ushort *)((long)puVar19 + -uVar25);
          *piVar15 = (int)((ulong)((long)iVar5 * (long)iVar6) >> 0x20);
          *piVar14 = (int)((ulong)((long)iVar6 * (long)iVar1) >> 0x20);
          piVar11 = piVar12;
          piVar14 = piVar14 + 1;
          piVar17 = piVar17 + 2;
          piVar15 = piVar15 + -1;
          piVar21 = piVar21 + -1;
        } while (piVar12 != (int *)(lVar34 + 0xf08));
        puVar13 = puVar29 + uVar25 * 0xe0;
        puVar29 = puVar29 + (int)(uVar4 * 0x3ff) + uVar25 * -0xe0;
        piVar11 = (int *)(lVar33 + 0x904);
        piVar14 = (int *)(lVar33 + 0x708);
        piVar17 = (int *)((long)(puVar23 + 0x200) + 0xe00);
        piVar15 = (int *)(lVar34 + 0x104);
        do {
          iVar6 = *piVar17;
          iVar5 = piVar17[1];
          iVar28 = (*piVar14 - (int)((ulong)((long)*(int *)puVar20 * (long)*piVar12) >> 0x20)) + 4;
          iVar7 = *piVar15;
          iVar1 = *piVar11 +
                  (int)((ulong)((long)*piVar12 * (long)*(int *)((long)puVar20 + 4)) >> 0x20) + 4;
          uVar2 = (ushort)(iVar28 >> 0x1f) ^ 0x7fff;
          if (iVar28 >> 0x1f == iVar28 >> 0x12) {
            uVar2 = (ushort)(iVar28 >> 3);
          }
          *puVar13 = uVar2;
          puVar13 = (ushort *)((long)puVar13 + uVar25);
          uVar2 = (ushort)(iVar1 >> 0x1f) ^ 0x7fff;
          if (iVar1 >> 0x1f == iVar1 >> 0x12) {
            uVar2 = (ushort)(iVar1 >> 3);
          }
          *puVar29 = uVar2;
          puVar29 = (ushort *)((long)puVar29 + -uVar25);
          piVar21 = piVar11 + -1;
          *piVar11 = (int)((ulong)((long)iVar6 * (long)iVar7) >> 0x20);
          piVar24 = piVar14 + 1;
          *piVar14 = (int)((ulong)((long)iVar7 * (long)iVar5) >> 0x20);
          piVar12 = piVar12 + 1;
          piVar11 = piVar21;
          piVar14 = piVar24;
          piVar17 = piVar17 + 2;
          puVar20 = (undefined1 *)((long)puVar20 + 8);
          piVar15 = piVar15 + -1;
        } while (piVar24 < piVar21);
      }
      param_1[lVar30 + 2] = 0;
      *(undefined4 *)(param_1 + 10) = 0;
      *(undefined4 *)((long)param_1 + 0x54) = 0;
    }
    else {
      cVar8 = *(char *)(lVar9 + 0x87d);
      if (cVar8 == '\0') {
        lVar33 = lVar32 + lVar30 * 0x1000 + 0x3048;
        DWONoClip(lVar32 + lVar30 * 0x1000 + 0x1048,lVar32 + lVar31 * 0x1000 + 0x5048,lVar33,
                  *(undefined1 *)(lVar9 + 0x87e),*(undefined4 *)(lVar32 + (lVar31 + 0x3410) * 4 + 8)
                 );
      }
      else if (cVar8 == '\x01') {
        lVar33 = lVar32 + lVar30 * 0x1000 + 0x3048;
        DWOLongStartNoClip(lVar32 + lVar30 * 0x1000 + 0x1048,lVar32 + lVar31 * 0x1000 + 0x5048,
                           lVar33,*(undefined1 *)(lVar9 + 0x87e),
                           *(undefined4 *)(lVar32 + (lVar31 + 0x3410) * 4 + 8));
      }
      else if (cVar8 == '\x02') {
        lVar33 = lVar32 + lVar30 * 0x1000 + 0x3048;
        DWOShortNoClip(lVar32 + lVar30 * 0x1000 + 0x1048,lVar32 + lVar31 * 0x1000 + 0x5048,lVar33,
                       *(undefined1 *)(lVar9 + 0x87e),
                       *(undefined4 *)(lVar32 + (lVar31 + 0x3410) * 4 + 8));
      }
      else if (cVar8 == '\x03') {
        lVar33 = lVar32 + lVar30 * 0x1000 + 0x3048;
        DWOLongStopNoClip(lVar32 + lVar30 * 0x1000 + 0x1048,lVar32 + lVar31 * 0x1000 + 0x5048,lVar33
                          ,*(undefined1 *)(lVar9 + 0x87e),
                          *(undefined4 *)(lVar32 + (lVar31 + 0x3410) * 4 + 8));
      }
      else {
        lVar33 = lVar32 + lVar30 * 0x1000 + 0x3048;
      }
      if (*(int *)((long)param_1 + 0x94) == 0) {
        iVar28 = *(int *)((long)param_1 + 0x84);
        piVar11 = (int *)(lVar32 + lVar30 * 0x1000 + 0x3048);
        do {
          piVar14 = piVar11 + 1;
          iVar1 = *piVar11 + 4;
          uVar2 = (ushort)(iVar1 >> 0x1f) ^ 0x7fff;
          if (iVar1 >> 0x1f == iVar1 >> 0x12) {
            uVar2 = (ushort)(iVar1 >> 3);
          }
          *puVar29 = uVar2;
          puVar29 = puVar29 + iVar28;
          piVar11 = piVar14;
        } while ((int *)(lVar32 + lVar30 * 0x1000 + 0x4048) != piVar14);
      }
      param_1[lVar30 + 2] = lVar33;
      *(undefined4 *)(param_1 + 10) = 4;
      *(undefined4 *)((long)param_1 + 0x54) = 3;
    }
    uVar10 = 0;
    *(uint *)(lVar32 + (lVar31 + 0x3410) * 4 + 8) = (uint)*(byte *)(lVar9 + 0x87e);
  }
  return uVar10;
}

