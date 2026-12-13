// 功能：功能未能确认；可见将 1 写入 lVar16 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_0011f908
// address: 0x11f908
// body: available
// range: 0x11f908-0x11fbcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f908(long param_1,undefined8 param_2,uint *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  lVar16 = *(long *)(param_1 + 0x240);
  if (*(int *)(lVar16 + 0x60) == 0) {
    iVar6 = (**(code **)(*(long *)(param_1 + 0x248) + 0x18))
                      (param_1,*(undefined8 *)(lVar16 + (long)*(int *)(lVar16 + 0x78) * 8 + 0x68));
    if (iVar6 == 0) {
      return;
    }
    *(undefined4 *)(lVar16 + 0x60) = 1;
    *(int *)(lVar16 + 0x84) = *(int *)(lVar16 + 0x84) + 1;
  }
  iVar6 = *(int *)(lVar16 + 0x7c);
  if (iVar6 != 1) {
    if (iVar6 == 2) {
      (**(code **)(*(long *)(param_1 + 0x250) + 8))
                (param_1,*(undefined8 *)(lVar16 + (long)*(int *)(lVar16 + 0x78) * 8 + 0x68),
                 lVar16 + 100,*(undefined4 *)(lVar16 + 0x80),param_2,param_3,param_4);
      if (*(uint *)(lVar16 + 100) < *(uint *)(lVar16 + 0x80)) {
        return;
      }
      *(undefined4 *)(lVar16 + 0x7c) = 0;
      if (param_4 <= *param_3) {
        return;
      }
    }
    else if (iVar6 != 0) {
      return;
    }
    iVar6 = *(int *)(param_1 + 0x1a0);
    *(undefined4 *)(lVar16 + 100) = 0;
    *(int *)(lVar16 + 0x80) = iVar6 + -1;
    if (*(int *)(lVar16 + 0x84) == *(int *)(param_1 + 0x1a8)) {
      iVar1 = *(int *)(param_1 + 0x38);
      lVar14 = *(long *)(param_1 + 0x130);
      lVar15 = *(long *)(param_1 + 0x240);
      for (lVar13 = 0; (int)lVar13 < iVar1; lVar13 = lVar13 + 1) {
        uVar2 = *(int *)(lVar14 + 0xc) * *(int *)(lVar14 + 0x24);
        uVar5 = 0;
        if (uVar2 != 0) {
          uVar5 = *(uint *)(lVar14 + 0x30) / uVar2;
        }
        iVar4 = 0;
        if (iVar6 != 0) {
          iVar4 = (int)uVar2 / iVar6;
        }
        uVar5 = *(uint *)(lVar14 + 0x30) - uVar5 * uVar2;
        if (uVar5 != 0) {
          uVar2 = uVar5;
        }
        if ((int)lVar13 == 0) {
          iVar3 = 0;
          if (iVar4 != 0) {
            iVar3 = (int)(uVar2 - 1) / iVar4;
          }
          *(int *)(lVar15 + 0x80) = iVar3 + 1;
        }
        uVar7 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
        lVar8 = *(long *)(*(long *)(lVar15 + (long)*(int *)(lVar15 + 0x78) * 8 + 0x68) + lVar13 * 8)
        ;
        for (lVar11 = 0; (int)lVar11 < iVar4 * 2; lVar11 = lVar11 + 1) {
          *(undefined8 *)(lVar8 + uVar7 + lVar11 * 8) = *(undefined8 *)(lVar8 + (uVar7 - 8));
        }
        lVar14 = lVar14 + 0x60;
      }
    }
    *(undefined4 *)(lVar16 + 0x7c) = 1;
  }
  (**(code **)(*(long *)(param_1 + 0x250) + 8))
            (param_1,*(undefined8 *)(lVar16 + (long)*(int *)(lVar16 + 0x78) * 8 + 0x68),lVar16 + 100
             ,*(undefined4 *)(lVar16 + 0x80),param_2,param_3,param_4);
  if (*(uint *)(lVar16 + 0x80) <= *(uint *)(lVar16 + 100)) {
    iVar6 = *(int *)(param_1 + 0x1a0);
    if (*(int *)(lVar16 + 0x84) == 1) {
      iVar1 = *(int *)(param_1 + 0x38);
      lVar14 = *(long *)(param_1 + 0x130);
      lVar15 = *(long *)(param_1 + 0x240);
      for (lVar13 = 0; (int)lVar13 < iVar1; lVar13 = lVar13 + 1) {
        lVar11 = *(long *)(*(long *)(lVar15 + 0x68) + lVar13 * 8);
        iVar4 = 0;
        if (iVar6 != 0) {
          iVar4 = (*(int *)(lVar14 + 0xc) * *(int *)(lVar14 + 0x24)) / iVar6;
        }
        lVar12 = *(long *)(*(long *)(lVar15 + 0x70) + lVar13 * 8);
        uVar2 = (iVar6 + 1) * iVar4;
        uVar9 = -(ulong)((uint)-iVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)-iVar4 << 3;
        uVar10 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
        uVar7 = -(ulong)(iVar4 + uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar4 + uVar2) << 3;
        for (lVar8 = 0; (int)lVar8 < iVar4; lVar8 = lVar8 + 1) {
          *(undefined8 *)(lVar11 + uVar9 + lVar8 * 8) = *(undefined8 *)(lVar11 + uVar10 + lVar8 * 8)
          ;
          *(undefined8 *)(lVar12 + uVar9 + lVar8 * 8) = *(undefined8 *)(lVar12 + uVar10 + lVar8 * 8)
          ;
          *(undefined8 *)(lVar11 + uVar7 + lVar8 * 8) = *(undefined8 *)(lVar11 + lVar8 * 8);
          *(undefined8 *)(lVar12 + uVar7 + lVar8 * 8) = *(undefined8 *)(lVar12 + lVar8 * 8);
        }
        lVar14 = lVar14 + 0x60;
      }
    }
    *(undefined4 *)(lVar16 + 0x60) = 0;
    *(int *)(lVar16 + 100) = iVar6 + 1;
    *(uint *)(lVar16 + 0x78) = *(uint *)(lVar16 + 0x78) ^ 1;
    *(int *)(lVar16 + 0x80) = iVar6 + 2;
    *(undefined4 *)(lVar16 + 0x7c) = 2;
  }
  return;
}

