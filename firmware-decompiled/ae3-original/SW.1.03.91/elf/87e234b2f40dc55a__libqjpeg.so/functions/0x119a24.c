// 功能：功能未能确认；可见将 0 写入 lVar13 偏移 0x3c 处的操作。
// rea decompile_all
// name: FUN_00119a24
// address: 0x119a24
// body: available
// range: 0x119a24-0x119d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00119a24(long *param_1,long param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  undefined2 *puVar12;
  long lVar13;
  long lVar14;
  
  lVar8 = param_1[0x4d];
  if (*(int *)((long)param_1 + 0x174) != 0) {
    if (*(int *)(lVar8 + 0x4c) == 0) {
      FUN_00119938();
    }
    *(int *)(lVar8 + 0x4c) = *(int *)(lVar8 + 0x4c) + -1;
  }
  if (*(int *)(lVar8 + 0x28) != -1) {
    for (lVar11 = 0; (int)lVar11 < (int)param_1[0x3d]; lVar11 = lVar11 + 1) {
      if (param_2 == 0) {
        puVar12 = (undefined2 *)0x0;
      }
      else {
        puVar12 = *(undefined2 **)(param_2 + lVar11 * 8);
      }
      lVar7 = (long)*(int *)((long)param_1 + lVar11 * 4 + 0x1ec);
      lVar13 = lVar8 + lVar7 * 4;
      lVar6 = param_1[lVar7 + 0x38];
      lVar10 = (long)*(int *)(lVar6 + 0x14);
      lVar14 = lVar8 + lVar10 * 8;
      lVar7 = *(long *)(lVar14 + 0x50) + (long)*(int *)(lVar13 + 0x3c);
      iVar2 = FUN_001194cc(param_1,lVar7);
      if (iVar2 == 0) {
        *(undefined4 *)(lVar13 + 0x3c) = 0;
      }
      else {
        iVar2 = FUN_001194cc(param_1,lVar7 + 1);
        lVar7 = lVar7 + (long)iVar2 + 2;
        uVar4 = FUN_001194cc(param_1,lVar7);
        if (uVar4 != 0) {
          lVar7 = *(long *)(lVar14 + 0x50) + 0x14;
          while (iVar3 = FUN_001194cc(param_1,lVar7), iVar3 != 0) {
            uVar4 = uVar4 * 2;
            if (uVar4 == 0x8000) {
LAB_00119be4:
              lVar11 = *param_1;
              *(undefined4 *)(lVar11 + 0x28) = 0x75;
              (**(code **)(lVar11 + 8))(param_1,0xffffffff);
              *(undefined4 *)(lVar8 + 0x28) = 0xffffffff;
              return 1;
            }
            lVar7 = lVar7 + 1;
          }
        }
        if ((int)uVar4 <
            (int)((1L << ((ulong)*(byte *)((long)param_1 + lVar10 + 0x144) & 0x3f)) >> 1)) {
          *(undefined4 *)(lVar13 + 0x3c) = 0;
        }
        else {
          iVar3 = iVar2 + 3;
          if ((int)uVar4 <=
              (int)((1L << ((ulong)*(byte *)((long)param_1 + lVar10 + 0x154) & 0x3f)) >> 1)) {
            iVar3 = iVar2 + 1;
          }
          *(int *)(lVar13 + 0x3c) = iVar3 * 4;
        }
        uVar9 = uVar4;
        while (uVar4 = (int)uVar4 >> 1, uVar4 != 0) {
          iVar3 = FUN_001194cc(param_1,lVar7 + 0xe);
          if (iVar3 != 0) {
            uVar9 = uVar9 | uVar4;
          }
        }
        uVar4 = ~uVar9;
        if (iVar2 == 0) {
          uVar4 = uVar9 + 1;
        }
        *(uint *)(lVar13 + 0x2c) = uVar4 + *(int *)(lVar13 + 0x2c) & 0xffff;
      }
      if (puVar12 != (undefined2 *)0x0) {
        *puVar12 = (short)*(undefined4 *)(lVar13 + 0x2c);
      }
      iVar2 = 1;
      lVar13 = (long)*(int *)(lVar6 + 0x18);
      lVar7 = lVar8 + lVar13 * 8;
      do {
        lVar14 = *(long *)(lVar7 + 0xd0) + (long)((iVar2 + -1) * 3);
        iVar3 = FUN_001194cc(param_1,lVar14);
        if (iVar3 != 0) break;
        while (iVar3 = FUN_001194cc(param_1,lVar14 + 1), iVar3 == 0) {
          iVar2 = iVar2 + 1;
          lVar14 = lVar14 + 3;
          if (0x3f < iVar2) goto LAB_00119be4;
        }
        lVar14 = lVar14 + 2;
        iVar3 = FUN_001194cc(param_1,lVar8 + 0x150);
        uVar4 = FUN_001194cc(param_1,lVar14);
        if ((uVar4 != 0) && (iVar5 = FUN_001194cc(param_1,lVar14), iVar5 != 0)) {
          uVar4 = uVar4 << 1;
          lVar14 = 0xbd;
          if ((int)(uint)*(byte *)((long)param_1 + lVar13 + 0x164) < iVar2) {
            lVar14 = 0xd9;
          }
          lVar14 = *(long *)(lVar7 + 0xd0) + lVar14;
          while (iVar5 = FUN_001194cc(param_1,lVar14), iVar5 != 0) {
            uVar4 = uVar4 * 2;
            if (uVar4 == 0x8000) goto LAB_00119be4;
            lVar14 = lVar14 + 1;
          }
        }
        uVar9 = uVar4;
        while (uVar4 = (int)uVar4 >> 1, uVar4 != 0) {
          iVar5 = FUN_001194cc(param_1,lVar14 + 0xe);
          if (iVar5 != 0) {
            uVar9 = uVar9 | uVar4;
          }
        }
        uVar1 = ~(ushort)uVar9;
        if (iVar3 == 0) {
          uVar1 = (ushort)uVar9 + 1;
        }
        if (puVar12 != (undefined2 *)0x0) {
          puVar12[(int)(&DAT_00131068)[iVar2]] = uVar1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x40);
    }
  }
  return 1;
}

