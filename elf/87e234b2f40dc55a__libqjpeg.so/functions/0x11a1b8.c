// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x3c 处的操作。
// rea decompile_all
// name: FUN_0011a1b8
// address: 0x11a1b8
// body: available
// range: 0x11a1b8-0x11a3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011a1b8(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  
  lVar8 = param_1[0x4d];
  if (*(int *)((long)param_1 + 0x174) != 0) {
    if (*(int *)(lVar8 + 0x4c) == 0) {
      FUN_00119938();
    }
    *(int *)(lVar8 + 0x4c) = *(int *)(lVar8 + 0x4c) + -1;
  }
  if (*(int *)(lVar8 + 0x28) != -1) {
    for (lVar9 = 0; (int)lVar9 < (int)param_1[0x3d]; lVar9 = lVar9 + 1) {
      puVar6 = *(undefined2 **)(param_2 + lVar9 * 8);
      lVar7 = (long)*(int *)((long)param_1 + lVar9 * 4 + 0x1ec);
      lVar1 = lVar8 + lVar7 * 4;
      lVar11 = (long)*(int *)(param_1[lVar7 + 0x38] + 0x14);
      lVar2 = lVar8 + lVar11 * 8;
      lVar7 = *(long *)(lVar2 + 0x50) + (long)*(int *)(lVar1 + 0x3c);
      iVar3 = FUN_001194cc(param_1,lVar7);
      if (iVar3 == 0) {
        *(undefined4 *)(lVar1 + 0x3c) = 0;
      }
      else {
        iVar3 = FUN_001194cc(param_1,lVar7 + 1);
        lVar7 = lVar7 + (long)iVar3 + 2;
        uVar4 = FUN_001194cc(param_1,lVar7);
        if (uVar4 != 0) {
          lVar7 = *(long *)(lVar2 + 0x50) + 0x14;
          while (iVar5 = FUN_001194cc(param_1,lVar7), iVar5 != 0) {
            uVar4 = uVar4 * 2;
            if (uVar4 == 0x8000) {
              lVar9 = *param_1;
              *(undefined4 *)(lVar9 + 0x28) = 0x75;
              (**(code **)(lVar9 + 8))(param_1,0xffffffff);
              *(undefined4 *)(lVar8 + 0x28) = 0xffffffff;
              return 1;
            }
            lVar7 = lVar7 + 1;
          }
        }
        if ((int)uVar4 <
            (int)((1L << ((ulong)*(byte *)((long)param_1 + lVar11 + 0x144) & 0x3f)) >> 1)) {
          *(undefined4 *)(lVar1 + 0x3c) = 0;
        }
        else {
          iVar5 = iVar3 + 3;
          if ((int)uVar4 <=
              (int)((1L << ((ulong)*(byte *)((long)param_1 + lVar11 + 0x154) & 0x3f)) >> 1)) {
            iVar5 = iVar3 + 1;
          }
          *(int *)(lVar1 + 0x3c) = iVar5 * 4;
        }
        uVar10 = uVar4;
        while (uVar4 = (int)uVar4 >> 1, uVar4 != 0) {
          iVar5 = FUN_001194cc(param_1,lVar7 + 0xe);
          if (iVar5 != 0) {
            uVar10 = uVar10 | uVar4;
          }
        }
        uVar4 = ~uVar10;
        if (iVar3 == 0) {
          uVar4 = uVar10 + 1;
        }
        *(uint *)(lVar1 + 0x2c) = uVar4 + *(int *)(lVar1 + 0x2c) & 0xffff;
      }
      *puVar6 = (short)((long)*(int *)(lVar1 + 0x2c) << ((ulong)*(uint *)(param_1 + 0x44) & 0x3f));
    }
  }
  return 1;
}

