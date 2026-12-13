// 功能：功能未能确认；可见对 _mcount、usb_calc_bus_time 的调用。
// rea decompile_all
// name: FUN_00106b70
// address: 0x106b70
// body: available
// range: 0x106b70-0x106ce3 inclusive
// range: 0x106ce8-0x106db3 inclusive
// range: 0x106db8-0x106e9b inclusive
// range: 0x106ea0-0x106eab inclusive
// range: 0x106eb0-0x10716f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00106b70(long param_1,long param_2,long *param_3,int param_4,long *param_5)

{
  undefined8 uVar1;
  long *plVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  bool bVar8;
  undefined2 uVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar15;
  uint uVar16;
  long lVar17;
  long *plVar18;
  undefined8 uVar19;
  uint uVar20;
  undefined8 uVar21;
  long *plVar22;
  uint uVar23;
  uint uVar24;
  uint local_10;
  
  _mcount();
  plVar22 = (long *)*param_5;
  if (plVar22 == (long *)0x0) {
    plVar22 = (long *)FUN_00105d48(param_1,0x2080020);
    lVar17 = *(long *)(param_2 + 0x48);
    puVar12 = *(undefined8 **)(lVar17 + 0x20);
    if (plVar22 == (long *)0x0) goto LAB_00106dac;
    uVar4 = *(uint *)(param_2 + 0x58);
    uVar24 = uVar4 >> 8 & 0x7f | (uVar4 >> 0xf & 0xf) << 8;
    uVar11 = uVar4 >> 0x1e;
    lVar13 = lVar17 + ((ulong)(uVar4 >> 0xf) & 0xf) * 8;
    if ((uVar4 >> 7 & 1) == 0) {
      lVar13 = *(long *)(lVar13 + 0x3f8);
    }
    else {
      lVar13 = *(long *)(lVar13 + 0x378);
    }
    if (lVar13 != 0) {
      uVar23 = (uint)*(ushort *)(lVar13 + 4);
      uVar20 = *(ushort *)(lVar13 + 4) & 0x7ff;
      if (uVar20 < 0x401) goto LAB_00106d68;
LAB_00106d9c:
      FUN_00104c40(param_1 + 0x278,param_1 + 0x280,plVar22);
LAB_00106dac:
      *param_5 = 0;
      return (long *)0x0;
    }
    uVar20 = 0;
    uVar23 = 0;
LAB_00106d68:
    if (uVar11 == 1) {
      local_10 = uVar4 & 0x80;
      lVar17 = usb_calc_bus_time(3,uVar4 & 0x80,0,uVar20 + ((int)uVar23 >> 0xb & 3U) * uVar20);
      *(char *)((long)plVar22 + 0x7a) = (char)((lVar17 + 999) / 1000);
      *(undefined2 *)((long)plVar22 + 0x76) = 29999;
      iVar10 = *(int *)(*(long *)(param_2 + 0x48) + 0x1c);
      if (iVar10 == 3) {
        *(undefined1 *)((long)plVar22 + 0x7b) = 0;
        *(undefined1 *)((long)plVar22 + 0x87) = 0;
        uVar16 = *(uint *)(param_2 + 0xa8);
        if (uVar16 - 2 < 6) {
          uVar9 = 0;
          *(undefined4 *)(param_2 + 0xa8) = 1;
        }
        else {
          iVar10 = *(int *)(param_1 + 0x128);
          uVar7 = iVar10 * 8;
          if (uVar7 < uVar16) {
            *(uint *)(param_2 + 0xa8) = uVar7;
            uVar9 = (undefined2)iVar10;
          }
          else {
            uVar9 = (undefined2)(uVar16 >> 3);
          }
        }
        *(undefined2 *)((long)plVar22 + 0x74) = uVar9;
        uVar7 = 1 << (ulong)(*(byte *)(*(long *)(param_2 + 0x50) + 6) - 1 & 0x1f);
        uVar16 = *(uint *)(param_2 + 0xa8);
        if (0x40 < uVar16) {
          uVar16 = 0x40;
        }
        if (uVar16 < uVar7) {
          uVar7 = uVar16;
        }
        *(char *)((long)plVar22 + 0x7c) = (char)uVar7;
        *(char *)((long)plVar22 + 0x7d) = (char)((uVar7 & 0xff) >> 3);
      }
      else {
        lVar17 = usb_calc_bus_time(iVar10,local_10,0,uVar23);
        *(char *)((long)plVar22 + 0x87) = (char)(lVar17 / 0x1e848) + '\x01';
        bVar6 = (byte)(uVar4 >> 0x1e);
        if (local_10 == 0) {
          *(byte *)((long)plVar22 + 0x7b) = bVar6;
          *(char *)((long)plVar22 + 0x7a) = *(char *)((long)plVar22 + 0x7a) + '\x01';
        }
        else {
          cVar5 = *(char *)((long)plVar22 + 0x7a);
          *(byte *)((long)plVar22 + 0x7a) = bVar6;
          *(char *)((long)plVar22 + 0x7b) = cVar5 + '\x01';
        }
        if (puVar12 == (undefined8 *)0x0) {
          iVar10 = 0;
        }
        else {
          iVar10 = *(int *)((long)puVar12 + 0xc);
        }
        lVar17 = usb_calc_bus_time(*(undefined4 *)(*(long *)(param_2 + 0x48) + 0x1c),local_10,0,
                                   uVar20);
        *(short *)(plVar22 + 0xe) = (short)((lVar17 + iVar10 + 999) / 1000);
        uVar16 = *(uint *)(param_1 + 0x128);
        if (uVar16 < *(uint *)(param_2 + 0xa8)) {
          *(uint *)(param_2 + 0xa8) = uVar16;
          *(short *)((long)plVar22 + 0x74) = (short)uVar16;
        }
        else {
          *(short *)((long)plVar22 + 0x74) = (short)*(uint *)(param_2 + 0xa8);
        }
        bVar6 = *(byte *)(*(long *)(param_2 + 0x50) + 6);
        uVar14 = (ulong)bVar6;
        if (8 < bVar6) {
          uVar14 = 8;
        }
        uVar16 = 0;
        if ((int)uVar14 != 0) {
          uVar16 = (uint)(1L << (0x3fU - LZCOUNT(uVar14) & 0x3f));
        }
        uVar7 = *(uint *)(param_2 + 0xa8);
        if (uVar16 < *(uint *)(param_2 + 0xa8)) {
          uVar7 = uVar16;
        }
        *(char *)((long)plVar22 + 0x7d) = (char)uVar7;
        *(char *)((long)plVar22 + 0x7c) = (char)((uVar7 & 0x1f) << 3);
      }
      plVar22[10] = *(long *)(param_2 + 0x48);
      plVar22[0xb] = *(long *)(param_2 + 0x50);
      lVar17 = *(long *)(param_2 + 0x48);
      iVar10 = *(int *)(lVar17 + 0x1c);
      if (iVar10 == 2) goto LAB_00106de4;
      if (iVar10 != 3) goto LAB_00106d94;
LAB_00106e84:
      uVar24 = uVar24 | 0x2000 | uVar20 << 0x10;
      uVar11 = (((int)uVar23 >> 0xb & 3U) + 1) * 0x40000000;
    }
    else {
      plVar22[10] = lVar17;
      plVar22[0xb] = *(long *)(param_2 + 0x50);
      lVar17 = *(long *)(param_2 + 0x48);
      iVar10 = *(int *)(lVar17 + 0x1c);
      if (iVar10 != 2) {
        if (iVar10 == 3) {
          if (uVar11 == 2) {
            uVar11 = 0x40000000;
            uVar24 = uVar24 | 0x40406000;
          }
          else {
            if (uVar11 != 3) goto LAB_00106e84;
            uVar11 = 0x40000000;
            uVar24 = uVar24 | 0x40002000 | uVar20 << 0x10;
          }
          goto LAB_00106e14;
        }
LAB_00106d94:
        if (iVar10 != 1) goto LAB_00106d9c;
        uVar24 = uVar24 | 0x1000;
      }
      if (uVar11 == 2) {
        uVar24 = uVar24 | 0x8004000;
      }
LAB_00106de4:
      uVar24 = uVar24 | uVar23 << 0x10;
      uVar11 = *(int *)(lVar17 + 0x28) << 0x17 | 0x40000000;
      if ((puVar12 != (undefined8 *)0x0) && ((int *)*puVar12 != *(int **)(param_1 + -0x1c8))) {
        uVar11 = uVar11 | *(int *)*puVar12 << 0x10;
      }
    }
LAB_00106e14:
    lVar17 = *plVar22;
    bVar8 = (uVar4 & 0x80) == 0;
    *(undefined1 *)((long)plVar22 + 0x84) = 3;
    *(uint *)(lVar17 + 4) = uVar24;
    *(uint *)(lVar17 + 8) = uVar11;
    *(byte *)(plVar22 + 0x11) = *(byte *)(plVar22 + 0x11) & 0xfe | bVar8;
    lVar17 = *(long *)(param_2 + 0x48) + (ulong)bVar8 * 4;
    uVar4 = 1 << ((ulong)(*(uint *)(param_2 + 0x58) >> 0xf) & 0xf);
    *(uint *)(lVar17 + 0x2c) = *(uint *)(lVar17 + 0x2c) & (uVar4 ^ 0xffffffff) | uVar4;
    *param_5 = (long)plVar22;
  }
  if (param_3 == (long *)*param_3) {
    if (param_4 != 0) {
      return plVar22;
    }
    if ((*(uint *)(param_2 + 0x58) & 0x7f00) != 0) {
      return plVar22;
    }
    puVar12 = (undefined8 *)0x0;
  }
  else {
    puVar12 = (undefined8 *)(*param_3 + -0x40);
    if ((param_4 != 0) || ((*(uint *)(param_2 + 0x58) & 0x7f00) != 0)) goto LAB_00106bc8;
  }
  *(uint *)(*plVar22 + 4) = *(uint *)(*plVar22 + 4) & 0xffffff80;
LAB_00106bc8:
  if (puVar12 != (undefined8 *)0x0) {
    uVar3 = *(undefined4 *)(puVar12 + 1);
    *(undefined4 *)(puVar12 + 1) = 0x40;
    puVar15 = (undefined8 *)plVar22[7];
    uVar19 = puVar12[1];
    *puVar15 = *puVar12;
    puVar15[1] = uVar19;
    uVar21 = puVar15[7];
    uVar19 = puVar12[3];
    puVar15[2] = puVar12[2];
    puVar15[3] = uVar19;
    uVar19 = puVar12[5];
    puVar15[4] = puVar12[4];
    puVar15[5] = uVar19;
    uVar19 = puVar12[7];
    puVar15[6] = puVar12[6];
    puVar15[7] = uVar19;
    uVar19 = puVar12[9];
    puVar15[8] = puVar12[8];
    puVar15[9] = uVar19;
    uVar19 = puVar12[10];
    uVar1 = puVar12[0xb];
    puVar15[7] = uVar21;
    puVar15[10] = uVar19;
    puVar15[0xb] = uVar1;
    lVar17 = puVar12[8];
    plVar2 = (long *)puVar12[9];
    *(long **)(lVar17 + 8) = plVar2;
    *plVar2 = lVar17;
    puVar12[8] = 0xdead000000000100;
    puVar12[9] = &DAT_dead000000000200;
    lVar17 = *param_3;
    *(undefined8 **)(lVar17 + 8) = puVar15 + 8;
    puVar15[8] = lVar17;
    puVar15[9] = param_3;
    *param_3 = (long)(puVar15 + 8);
    if (param_3 != (long *)*param_3) {
      plVar18 = (long *)plVar22[4];
      lVar17 = *param_3;
      plVar2 = (long *)param_3[1];
      *(long **)(lVar17 + 8) = plVar18;
      *plVar18 = lVar17;
      *plVar2 = (long)(plVar22 + 3);
      plVar22[4] = (long)plVar2;
    }
    uVar19 = puVar12[7];
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12[6] = 0;
    puVar12[7] = 0;
    puVar12[2] = 0;
    puVar12[3] = 0;
    puVar12[4] = 0;
    puVar12[5] = 0;
    puVar12[10] = 0;
    puVar12[0xb] = 0;
    *(undefined4 *)puVar12 = 1;
    *(undefined4 *)((long)puVar12 + 4) = 1;
    *(undefined4 *)(puVar12 + 1) = 0x40;
    puVar12[7] = uVar19;
    puVar12[8] = puVar12 + 8;
    puVar12[9] = puVar12 + 8;
    plVar22[7] = (long)puVar12;
    *(int *)(plVar22[4] + -0x40) = (int)puVar12[7];
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(puVar15 + 1) = uVar3;
    *(long **)(param_2 + 8) = plVar22;
  }
  return plVar22;
}

