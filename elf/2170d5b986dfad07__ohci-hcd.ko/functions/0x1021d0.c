// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_001021d0
// address: 0x1021d0
// body: available
// range: 0x1021d0-0x10235b inclusive
// range: 0x102360-0x10239b inclusive
// range: 0x1023a0-0x1023ab inclusive
// range: 0x1023b0-0x102513 inclusive
// range: 0x102518-0x1026a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001021d0(long param_1)

{
  ushort uVar1;
  long *plVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  uint *puVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  uint *puVar16;
  uint *puVar17;
  long lVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  
  _mcount();
  *(byte *)(param_1 + 0x41c) = *(byte *)(param_1 + 0x41c) | 2;
LAB_00102210:
  lVar10 = *(long *)(param_1 + 0x350);
  while (lVar10 != 0) {
    if (*(long *)(param_1 + 0x358) == lVar10) {
      *(undefined8 *)(param_1 + 0x350) = 0;
      *(undefined8 *)(param_1 + 0x358) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x350) = *(undefined8 *)(lVar10 + 0x28);
    }
    lVar18 = *(long *)(lVar10 + 0x30);
    puVar16 = *(uint **)(lVar10 + 0x18);
    lVar15 = *(long *)(lVar18 + 8);
    uVar8 = FUN_00101da8(lVar18,lVar10);
    uVar4 = *(short *)(lVar15 + 10) + 1;
    *(ushort *)(lVar15 + 10) = uVar4;
    if (uVar4 < *(ushort *)(lVar15 + 8)) {
      if (puVar16 + 0xc == *(uint **)(puVar16 + 0xc)) goto LAB_00102380;
    }
    else {
      FUN_00100a28(param_1,lVar18,uVar8);
      if (puVar16 + 0xc == *(uint **)(puVar16 + 0xc)) {
LAB_00102380:
        if ((char)puVar16[0x14] == '\x02') {
          FUN_00100218(param_1,puVar16);
        }
        goto LAB_00102210;
      }
    }
    if (((*puVar16 & 0x8004000) != 0x4000) ||
       ((*(uint *)(*(long *)(puVar16 + 0xc) + -0x48) >> 0x11 & 1) != 0)) goto LAB_00102210;
    *puVar16 = *puVar16 & 0xffffbfff;
    if (*(char *)((long)puVar16 + 0x51) == '\x02') {
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 8) + 8) = 2;
      goto LAB_00102210;
    }
    if (*(char *)((long)puVar16 + 0x51) != '\x03') goto LAB_00102210;
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 8) + 8) = 4;
    lVar10 = *(long *)(param_1 + 0x350);
  }
  puVar16 = *(uint **)(param_1 + 0x20);
  if (puVar16 != (uint *)0x0) {
    uVar4 = *(ushort *)(*(long *)(param_1 + 0x10) + 0x80);
LAB_001022e0:
    iVar14 = *(int *)(param_1 + 0x380);
    puVar17 = (uint *)(param_1 + 0x20);
    do {
      if (iVar14 == 2) {
        if (((uint)uVar4 - (uint)*(ushort *)((long)puVar16 + 0x5a) >> 0xf & 1) == 0) {
          if (puVar16 + 0xc == *(uint **)(puVar16 + 0xc)) goto LAB_001023b0;
          lVar10 = *(long *)(puVar16 + 0xc);
          if (*(ulong *)(lVar10 + -0x10) == ((ulong)puVar16[2] & 0xffffffe0)) goto LAB_0010232c;
        }
LAB_00102334:
        puVar17 = puVar16 + 8;
      }
      else {
        if (puVar16 + 0xc != *(uint **)(puVar16 + 0xc)) {
          lVar10 = *(long *)(puVar16 + 0xc);
LAB_0010232c:
          if (*(long *)(lVar10 + -0x20) != 0) goto LAB_00102334;
        }
LAB_001023b0:
        puVar21 = puVar16 + 0xc;
        puVar16[2] = puVar16[2] & 0xfffffffe;
        puVar16[3] = 0;
        DataSynchronizationBarrier(3,2,0);
        *puVar16 = *puVar16 & 0xf7ffbfff;
        *(undefined8 *)puVar17 = *(undefined8 *)(puVar16 + 8);
        bVar6 = false;
        puVar16[8] = 0;
        puVar16[9] = 0;
        while( true ) {
          puVar11 = *(uint **)(puVar16 + 0xc);
          if (puVar11 == puVar21) break;
          bVar5 = false;
          puVar19 = *(uint **)puVar11;
          puVar20 = puVar16 + 2;
LAB_00102428:
          do {
            lVar10 = *(long *)(puVar11 + -6);
            if (*(int *)(lVar10 + 0x18) == 0) {
              puVar20 = puVar11 + -0x10;
            }
            else {
              lVar15 = *(long *)(lVar10 + 8);
              *puVar20 = *puVar20 & 0x1f | puVar11[-0x10];
              if ((puVar11[-0x12] & 0x3000000) == 0x2000000) {
                puVar16[2] = puVar16[2] & 0xfffffffd;
              }
              else if ((puVar11[-0x12] & 0x3000000) == 0x3000000) {
                puVar16[2] = puVar16[2] | 2;
              }
              FUN_00101da8(lVar10);
              uVar1 = *(short *)(lVar15 + 10) + 1;
              *(ushort *)(lVar15 + 10) = uVar1;
              if (*(ushort *)(lVar15 + 8) <= uVar1) {
                bVar6 = true;
                bVar5 = true;
                FUN_00100a28(param_1,lVar10,0);
                bVar7 = puVar19 == puVar21;
                puVar11 = puVar19;
                puVar19 = *(uint **)puVar19;
                if (bVar7) break;
                goto LAB_00102428;
              }
            }
            bVar7 = puVar19 != puVar21;
            puVar11 = puVar19;
            puVar19 = *(uint **)puVar19;
          } while (bVar7);
          if ((!bVar5) || (puVar21 == *(uint **)(puVar16 + 0xc))) break;
        }
        if (puVar21 == *(uint **)(puVar16 + 0xc)) {
          lVar10 = *(long *)(puVar16 + 0x10);
          plVar2 = *(long **)(puVar16 + 0x12);
          *(undefined1 *)(puVar16 + 0x14) = 0;
          *(long **)(lVar10 + 8) = plVar2;
          *plVar2 = lVar10;
          puVar16[0x10] = 0x100;
          puVar16[0x11] = 0xdead0000;
          puVar16[0x12] = 0x200;
          puVar16[0x13] = 0xdead0000;
        }
        else if (*(int *)(param_1 + 0x380) == 2) {
          FUN_00100600(param_1,puVar16);
        }
        else {
          *(undefined8 *)(puVar16 + 8) = *(undefined8 *)(param_1 + 0x20);
          if ((uint *)(param_1 + 0x20) == puVar17) {
            puVar17 = puVar16 + 8;
          }
          *(uint **)(param_1 + 0x20) = puVar16;
        }
        if (bVar6) goto LAB_00102604;
        iVar14 = *(int *)(param_1 + 0x380);
      }
      puVar16 = *(uint **)puVar17;
      if (puVar16 == (uint *)0x0) goto LAB_00102340;
    } while( true );
  }
  goto LAB_00102348;
LAB_00102604:
  puVar16 = *(uint **)(param_1 + 0x20);
  if (puVar16 == (uint *)0x0) goto code_r0x0010260c;
  goto LAB_001022e0;
code_r0x0010260c:
  iVar14 = *(int *)(param_1 + 0x380);
LAB_00102340:
  if ((iVar14 != 2) || (*(long *)(param_1 + 0x20) != 0)) goto LAB_00102348;
  if (*(long *)(param_1 + 0x30) == 0) {
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_00102348;
    uVar9 = *(uint *)(param_1 + 0x408);
    uVar8 = 4;
joined_r0x0010267c:
    uVar12 = uVar8;
    if ((uVar9 >> 5 & 1) == 0) {
      uVar13 = 0x20;
LAB_001025a8:
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 8) + 0x2c) = 0;
      uVar9 = *(uint *)(param_1 + 0x408);
LAB_001025bc:
      *(uint *)(param_1 + 0x408) = uVar13 | uVar9;
      DataSynchronizationBarrier(3,2,0);
      *(uint *)(*(long *)(param_1 + 8) + 4) = uVar13 | uVar9;
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x408);
    uVar12 = 2;
    if ((uVar9 >> 4 & 1) == 0) {
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 8) + 0x24) = 0;
      if (*(long *)(param_1 + 0x28) == 0) {
        uVar13 = 0x10;
        uVar9 = *(uint *)(param_1 + 0x408);
      }
      else {
        uVar9 = *(uint *)(param_1 + 0x408);
        uVar13 = 0x30;
        uVar12 = 6;
        if ((uVar9 >> 5 & 1) == 0) goto LAB_001025a8;
        uVar13 = 0x10;
      }
      goto LAB_001025bc;
    }
    uVar8 = 6;
    if (*(long *)(param_1 + 0x28) != 0) goto joined_r0x0010267c;
  }
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(*(long *)(param_1 + 8) + 8) = uVar12;
LAB_00102348:
  bVar3 = *(byte *)(param_1 + 0x41c);
  if ((bVar3 >> 2 & 1) == 0) {
    *(byte *)(param_1 + 0x41c) = bVar3 & 0xfd;
    return;
  }
  *(byte *)(param_1 + 0x41c) = bVar3 & 0xfb;
  goto LAB_00102210;
}

