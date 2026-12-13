// 功能：功能未能确认；可见将 0 写入 lVar12 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_0011abb0
// address: 0x11abb0
// body: available
// range: 0x11abb0-0x11ad7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011abb0(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  long local_20 [4];
  
  lVar12 = *(long *)(param_1 + 0x248);
  for (lVar14 = 0; (int)lVar14 < *(int *)(param_1 + 0x1b8); lVar14 = lVar14 + 1) {
    lVar6 = *(long *)(param_1 + lVar14 * 8 + 0x1c0);
    iVar13 = *(int *)(lVar6 + 0xc);
    lVar6 = (**(code **)(*(long *)(param_1 + 8) + 0x40))
                      (param_1,*(undefined8 *)(lVar12 + ((long)*(int *)(lVar6 + 4) + 0x12) * 8),
                       iVar13 * *(int *)(param_1 + 0xb0),iVar13,1);
    local_20[lVar14] = lVar6;
  }
  iVar13 = *(int *)(lVar12 + 0x2c);
  lVar14 = (long)iVar13;
  do {
    if (*(int *)(lVar12 + 0x30) <= iVar13) {
      uVar15 = *(int *)(param_1 + 0xb0) + 1;
      *(uint *)(param_1 + 0xb0) = uVar15;
      if (uVar15 < *(uint *)(param_1 + 0x1a8)) {
        FUN_0011ab58(param_1);
        uVar5 = 3;
      }
      else {
        (**(code **)(*(long *)(param_1 + 600) + 0x18))(param_1);
        uVar5 = 4;
      }
      return uVar5;
    }
    for (uVar15 = *(uint *)(lVar12 + 0x28); uVar15 < *(uint *)(param_1 + 0x1e0); uVar15 = uVar15 + 1
        ) {
      lVar6 = 0;
      uVar9 = 0;
      iVar4 = *(int *)(param_1 + 0x1b8);
      while ((int)lVar6 < iVar4) {
        lVar8 = 0;
        lVar7 = *(long *)(param_1 + lVar6 * 8 + 0x1c0);
        iVar2 = *(int *)(lVar7 + 0x38);
        iVar3 = *(int *)(lVar7 + 0x3c);
        uVar10 = uVar9;
        while ((int)lVar8 < iVar3) {
          lVar11 = *(long *)(local_20[lVar6] + (lVar8 + lVar14) * 8);
          for (lVar7 = 0; (int)lVar7 < iVar2; lVar7 = lVar7 + 1) {
            *(ulong *)(lVar12 + (-(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3) + lVar7 * 8 +
                      0x38) = lVar11 + (ulong)(iVar2 * uVar15) * 0x80 + lVar7 * 0x80;
          }
          lVar8 = lVar8 + 1;
          iVar1 = iVar2;
          if (iVar2 < 0) {
            iVar1 = 0;
          }
          uVar10 = (ulong)(uint)((int)uVar10 + iVar1);
        }
        lVar6 = lVar6 + 1;
        if (iVar2 < 0) {
          iVar2 = 0;
        }
        if (iVar3 < 0) {
          iVar3 = 0;
        }
        uVar9 = (ulong)(uint)((int)uVar9 + iVar2 * iVar3);
      }
      uVar5 = (**(code **)(*(long *)(param_1 + 0x268) + 8))(param_1,lVar12 + 0x38);
      if ((int)uVar5 == 0) {
        *(uint *)(lVar12 + 0x28) = uVar15;
        *(int *)(lVar12 + 0x2c) = iVar13;
        return uVar5;
      }
    }
    iVar13 = iVar13 + 1;
    lVar14 = lVar14 + 1;
    *(undefined4 *)(lVar12 + 0x28) = 0;
  } while( true );
}

