// 功能：功能未能确认；可见对 _mcount、down 的调用。
// rea decompile_all
// name: FUN_00152264
// address: 0x152264
// body: available
// range: 0x152264-0x152267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00152264(long param_1,byte *param_2,undefined4 param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  ulong uVar16;
  ulong uVar17;
  
  _mcount();
  if (((0x30 < param_2[0xc]) || (2 < param_2[0xd])) || (1 < *param_2)) {
    return -0x16;
  }
  lVar2 = param_1 + 0xb88;
  lVar3 = param_1 + 0x8b8;
  lVar4 = param_1 + 0x8e0;
  down(lVar2);
  mutex_lock(lVar3);
  if (lVar4 == 0) {
LAB_001524f8:
    mutex_unlock(lVar3);
    up(lVar2);
    iVar10 = -0xc;
  }
  else {
    pbVar15 = *(byte **)(param_1 + 0x8e8);
    if (*(byte **)(param_1 + 0x8f0) < pbVar15 + 1) {
      iVar10 = FUN_00150140(lVar4,1);
      if (iVar10 != 0) goto LAB_001524f8;
      pbVar15 = *(byte **)(param_1 + 0x8e8);
    }
    *pbVar15 = *param_2;
    lVar6 = *(long *)(param_1 + 0x8e8);
    pbVar15 = (byte *)(lVar6 + 1);
    *(byte **)(param_1 + 0x8e8) = pbVar15;
    if (*(ulong *)(param_1 + 0x8f0) < lVar6 + 2U) {
      iVar10 = FUN_00150140(lVar4,1);
      if (iVar10 != 0) goto LAB_001524f8;
      pbVar15 = *(byte **)(param_1 + 0x8e8);
    }
    *pbVar15 = param_2[1];
    lVar6 = *(long *)(param_1 + 0x8e8);
    pbVar15 = (byte *)(lVar6 + 1);
    *(byte **)(param_1 + 0x8e8) = pbVar15;
    if (*(ulong *)(param_1 + 0x8f0) < lVar6 + 2U) {
      iVar10 = FUN_00150140(lVar4,1);
      if (iVar10 != 0) goto LAB_001524f8;
      pbVar15 = *(byte **)(param_1 + 0x8e8);
    }
    *pbVar15 = param_2[2];
    lVar6 = *(long *)(param_1 + 0x8e8);
    pbVar15 = (byte *)(lVar6 + 1);
    *(byte **)(param_1 + 0x8e8) = pbVar15;
    if (*(ulong *)(param_1 + 0x8f0) < lVar6 + 2U) {
      iVar10 = FUN_00150140(lVar4,1);
      if (iVar10 != 0) goto LAB_001524f8;
      pbVar15 = *(byte **)(param_1 + 0x8e8);
    }
    *pbVar15 = param_2[3];
    lVar6 = *(long *)(param_1 + 0x8e8);
    puVar12 = (undefined4 *)(lVar6 + 1);
    *(undefined4 **)(param_1 + 0x8e8) = puVar12;
    if (*(ulong *)(param_1 + 0x8f0) < lVar6 + 5U) {
      iVar10 = FUN_00150140(lVar4,4);
      if (iVar10 != 0) goto LAB_001524f8;
      puVar12 = *(undefined4 **)(param_1 + 0x8e8);
    }
    *puVar12 = *(undefined4 *)(param_2 + 4);
    lVar6 = *(long *)(param_1 + 0x8e8);
    puVar14 = (undefined1 *)(lVar6 + 4);
    *(undefined1 **)(param_1 + 0x8e8) = puVar14;
    if (*(ulong *)(param_1 + 0x8f0) < lVar6 + 5U) {
      iVar10 = FUN_00150140(lVar4,1);
      if (iVar10 != 0) goto LAB_001524f8;
      puVar14 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar14 = (char)*(undefined4 *)(param_2 + 8);
    lVar6 = *(long *)(param_1 + 0x8e8);
    pbVar15 = (byte *)(lVar6 + 1);
    *(byte **)(param_1 + 0x8e8) = pbVar15;
    if (*(ulong *)(param_1 + 0x8f0) < lVar6 + 2U) {
      iVar10 = FUN_00150140(lVar4,1);
      if (iVar10 != 0) goto LAB_001524f8;
      pbVar15 = *(byte **)(param_1 + 0x8e8);
    }
    *pbVar15 = param_2[0xc];
    lVar6 = *(long *)(param_1 + 0x8e8);
    pbVar15 = (byte *)(lVar6 + 1);
    *(byte **)(param_1 + 0x8e8) = pbVar15;
    if (*(ulong *)(param_1 + 0x8f0) < lVar6 + 2U) {
      iVar10 = FUN_00150140(lVar4,1);
      if (iVar10 != 0) goto LAB_001524f8;
      pbVar15 = *(byte **)(param_1 + 0x8e8);
    }
    *pbVar15 = param_2[0xd];
    lVar6 = *(long *)(param_1 + 0x8e8);
    pbVar15 = (byte *)(lVar6 + 1);
    *(byte **)(param_1 + 0x8e8) = pbVar15;
    if (*(ulong *)(param_1 + 0x8f0) < lVar6 + 2U) {
      iVar10 = FUN_00150140(lVar4,1);
      if (iVar10 != 0) goto LAB_001524f8;
      pbVar15 = *(byte **)(param_1 + 0x8e8);
    }
    uVar17 = 0;
    *pbVar15 = param_2[0xe];
    puVar11 = (undefined2 *)(*(long *)(param_1 + 0x8e8) + 1);
    *(undefined2 **)(param_1 + 0x8e8) = puVar11;
    if (param_2[0xc] != 0) {
      do {
        if (*(undefined2 **)(param_1 + 0x8f0) < puVar11 + 1) {
          iVar10 = FUN_00150140(lVar4,2);
          if (iVar10 != 0) goto LAB_001524f8;
          puVar11 = *(undefined2 **)(param_1 + 0x8e8);
        }
        uVar16 = -(uVar17 >> 0x1f) & 0xfffffff000000000 | uVar17 << 4;
        *puVar11 = *(undefined2 *)(*(long *)(param_2 + 0x18) + uVar16);
        lVar6 = *(long *)(param_1 + 0x8e8);
        puVar11 = (undefined2 *)(lVar6 + 2);
        *(undefined2 **)(param_1 + 0x8e8) = puVar11;
        if (*(ulong *)(param_1 + 0x8f0) < lVar6 + 4U) {
          iVar10 = FUN_00150140(lVar4,2);
          if (iVar10 != 0) goto LAB_001524f8;
          puVar11 = *(undefined2 **)(param_1 + 0x8e8);
        }
        *puVar11 = *(undefined2 *)(*(long *)(param_2 + 0x18) + uVar16 + 2);
        lVar6 = *(long *)(param_1 + 0x8e8);
        puVar12 = (undefined4 *)(lVar6 + 2);
        *(undefined4 **)(param_1 + 0x8e8) = puVar12;
        if (*(ulong *)(param_1 + 0x8f0) < lVar6 + 6U) {
          iVar10 = FUN_00150140(lVar4,4);
          if (iVar10 != 0) goto LAB_001524f8;
          puVar12 = *(undefined4 **)(param_1 + 0x8e8);
        }
        *puVar12 = *(undefined4 *)(*(long *)(param_2 + 0x18) + uVar16 + 4);
        lVar6 = *(long *)(param_1 + 0x8e8);
        puVar12 = (undefined4 *)(lVar6 + 4);
        *(undefined4 **)(param_1 + 0x8e8) = puVar12;
        if (*(ulong *)(param_1 + 0x8f0) < lVar6 + 8U) {
          iVar10 = FUN_00150140(lVar4,4);
          if (iVar10 != 0) goto LAB_001524f8;
          puVar12 = *(undefined4 **)(param_1 + 0x8e8);
        }
        *puVar12 = *(undefined4 *)(*(long *)(param_2 + 0x18) + uVar16 + 8);
        lVar6 = *(long *)(param_1 + 0x8e8);
        puVar12 = (undefined4 *)(lVar6 + 4);
        *(undefined4 **)(param_1 + 0x8e8) = puVar12;
        if (*(ulong *)(param_1 + 0x8f0) < lVar6 + 8U) {
          iVar10 = FUN_00150140(lVar4,4);
          if (iVar10 != 0) goto LAB_001524f8;
          puVar12 = *(undefined4 **)(param_1 + 0x8e8);
        }
        *puVar12 = 0;
        uVar1 = (int)uVar17 + 1;
        uVar17 = (ulong)uVar1;
        puVar11 = (undefined2 *)(*(long *)(param_1 + 0x8e8) + 4);
        *(undefined2 **)(param_1 + 0x8e8) = puVar11;
      } while ((int)uVar1 < (int)(uint)param_2[0xc]);
    }
    if (param_2[0xd] != 0) {
      iVar10 = 0;
      puVar12 = *(undefined4 **)(param_1 + 0x8e8);
      do {
        lVar6 = (long)iVar10;
        iVar10 = iVar10 + 1;
        if (*(undefined4 **)(param_1 + 0x8f0) < puVar12 + 1) {
          iVar9 = FUN_00150140(lVar4,4);
          if (iVar9 != 0) goto LAB_001524f8;
          puVar12 = *(undefined4 **)(param_1 + 0x8e8);
        }
        *puVar12 = *(undefined4 *)(*(long *)(param_2 + 0x10) + lVar6 * 0x24 + 0x20);
        lVar7 = *(long *)(param_1 + 0x8e8);
        puVar13 = (undefined8 *)(lVar7 + 4);
        *(undefined8 **)(param_1 + 0x8e8) = puVar13;
        if (*(ulong *)(param_1 + 0x8f0) < lVar7 + 0x24U) {
          iVar9 = FUN_00150140(lVar4,0x20);
          if (iVar9 != 0) goto LAB_001524f8;
          puVar13 = *(undefined8 **)(param_1 + 0x8e8);
        }
        puVar5 = (undefined8 *)(*(long *)(param_2 + 0x10) + lVar6 * 0x24);
        uVar8 = puVar5[1];
        *puVar13 = *puVar5;
        puVar13[1] = uVar8;
        uVar8 = puVar5[3];
        puVar13[2] = puVar5[2];
        puVar13[3] = uVar8;
        puVar12 = (undefined4 *)(*(long *)(param_1 + 0x8e8) + 0x20);
        *(undefined4 **)(param_1 + 0x8e8) = puVar12;
      } while (iVar10 < (int)(uint)param_2[0xd]);
    }
    iVar10 = FUN_00150a50(param_1,lVar4,0,7,0xea6,param_3);
    mutex_unlock(lVar3);
    if (iVar10 == 0) {
      iVar10 = 0;
    }
    else {
      up(lVar2);
    }
  }
  return iVar10;
}

