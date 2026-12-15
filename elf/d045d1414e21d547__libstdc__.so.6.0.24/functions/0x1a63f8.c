// 功能：功能未能确认；可见将 0 写入 lVar9 偏移 4 处的操作。
// rea decompile_all
// name: FUN_001a63f8
// address: 0x1a63f8
// body: available
// range: 0x1a63f8-0x1a65bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001a63f8(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  byte *pbVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  byte bVar12;
  undefined4 extraout_w8;
  long extraout_x9;
  byte bVar13;
  
  pbVar8 = *(byte **)(param_1 + 0x18);
  if (*pbVar8 == 0) {
    bVar12 = 0;
  }
  else {
    *(byte **)(param_1 + 0x18) = pbVar8 + 1;
    bVar12 = *pbVar8;
    if (pbVar8[1] != 0) {
      *(byte **)(param_1 + 0x18) = pbVar8 + 2;
      bVar13 = pbVar8[1];
      if (bVar12 == 0x76) {
        if ((byte)(bVar13 - 0x30) < 10) {
          lVar5 = FUN_001a3860();
          iVar7 = *(int *)(extraout_x9 + 0x28);
          if (*(int *)(extraout_x9 + 0x2c) <= iVar7) {
            return 0;
          }
          lVar11 = *(long *)(extraout_x9 + 0x20);
          lVar9 = lVar11 + (long)iVar7 * 0x18;
          *(undefined4 *)(lVar9 + 4) = 0;
          *(int *)(extraout_x9 + 0x28) = iVar7 + 1;
          if (lVar5 == 0) {
            return 0;
          }
          *(undefined4 *)(lVar9 + 4) = 0;
          *(undefined4 *)(lVar11 + (long)iVar7 * 0x18) = 0x32;
          *(undefined4 *)(lVar9 + 8) = extraout_w8;
          *(long *)(lVar9 + 0x10) = lVar5;
          return lVar9;
        }
      }
      else if (bVar12 == 99 && bVar13 == 0x76) {
        uVar2 = *(undefined4 *)(param_1 + 0x58);
        *(uint *)(param_1 + 0x58) = (uint)(*(int *)(param_1 + 0x54) == 0);
        uVar6 = FUN_001a5868();
        if (*(int *)(param_1 + 0x58) == 0) {
          lVar5 = FUN_001a33c0(param_1,0x33,uVar6,0);
        }
        else {
          lVar5 = FUN_001a33c0(param_1,0x34,uVar6,0);
        }
        *(undefined4 *)(param_1 + 0x58) = uVar2;
        return lVar5;
      }
      goto LAB_001a6428;
    }
  }
  bVar13 = 0;
LAB_001a6428:
  iVar10 = 0x43;
  iVar7 = 0;
  do {
    iVar1 = iVar7 + (iVar10 - iVar7) / 2;
    bVar3 = *(&PTR_LAB_002b0b68)[(long)iVar1 * 3];
    bVar4 = bVar12 <= bVar3;
    if ((bVar3 == bVar12) &&
       (bVar3 = (&PTR_LAB_002b0b68)[(long)iVar1 * 3][1], bVar4 = bVar13 <= bVar3, bVar3 == bVar13))
    {
      iVar7 = *(int *)(param_1 + 0x28);
      if (iVar7 < *(int *)(param_1 + 0x2c)) {
        lVar9 = *(long *)(param_1 + 0x20);
        lVar5 = lVar9 + (long)iVar7 * 0x18;
        *(undefined4 *)(lVar5 + 4) = 0;
        *(int *)(param_1 + 0x28) = iVar7 + 1;
        *(undefined4 *)(lVar9 + (long)iVar7 * 0x18) = 0x31;
        *(undefined ***)(lVar5 + 8) = &PTR_LAB_002b0b68 + (long)iVar1 * 3;
        return lVar5;
      }
      return 0;
    }
    if (bVar4) {
      iVar10 = iVar1;
    }
    else {
      iVar7 = iVar1 + 1;
    }
  } while (iVar7 != iVar10);
  return 0;
}

