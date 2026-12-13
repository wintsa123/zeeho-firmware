// 功能：功能未能确认；可见将 0 写入 lVar14 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_0011b088
// address: 0x11b088
// body: available
// range: 0x11b088-0x11b2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011b088(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  int iVar17;
  
  lVar14 = *(long *)(param_1 + 0x248);
  iVar1 = *(int *)(param_1 + 0x1a8);
  iVar17 = *(int *)(lVar14 + 0x2c);
  uVar4 = *(int *)(param_1 + 0x1e0) - 1;
  do {
    if (*(int *)(lVar14 + 0x30) <= iVar17) {
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
      uVar4 = *(int *)(param_1 + 0xb0) + 1;
      *(uint *)(param_1 + 0xb0) = uVar4;
      if (uVar4 < *(uint *)(param_1 + 0x1a8)) {
        FUN_0011ab58(param_1);
        uVar5 = 3;
      }
      else {
        (**(code **)(*(long *)(param_1 + 600) + 0x18))(param_1);
        uVar5 = 4;
      }
      return uVar5;
    }
    for (uVar15 = *(uint *)(lVar14 + 0x28); uVar15 <= uVar4; uVar15 = uVar15 + 1) {
      FUN_0012b850(*(undefined8 *)(lVar14 + 0x38),(long)*(int *)(param_1 + 0x1e8) << 7);
      uVar5 = (**(code **)(*(long *)(param_1 + 0x268) + 8))(param_1,lVar14 + 0x38);
      if ((int)uVar5 == 0) {
        *(uint *)(lVar14 + 0x28) = uVar15;
        *(int *)(lVar14 + 0x2c) = iVar17;
        return uVar5;
      }
      if ((*(uint *)(*(long *)(param_1 + 0x238) + 0x14) <= uVar15) &&
         (uVar15 <= *(uint *)(*(long *)(param_1 + 0x238) + 0x18))) {
        uVar6 = 0;
        for (lVar7 = 0; (int)lVar7 < *(int *)(param_1 + 0x1b8); lVar7 = lVar7 + 1) {
          lVar13 = *(long *)(param_1 + lVar7 * 8 + 0x1c0);
          if (*(int *)(lVar13 + 0x34) == 0) {
            uVar6 = (ulong)(uint)((int)uVar6 + *(int *)(lVar13 + 0x40));
          }
          else {
            pcVar12 = *(code **)(*(long *)(param_1 + 0x270) + (long)*(int *)(lVar13 + 4) * 8 + 8);
            if (uVar15 < uVar4) {
              iVar11 = *(int *)(lVar13 + 0x38);
            }
            else {
              iVar11 = *(int *)(lVar13 + 0x48);
            }
            lVar16 = *(long *)(param_2 + (long)*(int *)(lVar13 + 4) * 8) +
                     (long)(iVar17 * *(int *)(lVar13 + 0x24)) * 8;
            iVar2 = *(int *)(*(long *)(param_1 + 0x238) + 0x14);
            iVar3 = *(int *)(lVar13 + 0x44);
            for (iVar8 = 0; iVar8 < *(int *)(lVar13 + 0x3c); iVar8 = iVar8 + 1) {
              if ((*(uint *)(param_1 + 0xb0) < iVar1 - 1U) ||
                 (iVar17 + iVar8 < *(int *)(lVar13 + 0x4c))) {
                iVar10 = (uVar15 - iVar2) * iVar3;
                for (lVar9 = 0; (int)lVar9 < iVar11; lVar9 = lVar9 + 1) {
                  (*pcVar12)(param_1,lVar13,
                             *(undefined8 *)
                              (lVar14 + (-(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3) +
                                        lVar9 * 8 + 0x38),lVar16,iVar10);
                  iVar10 = iVar10 + *(int *)(lVar13 + 0x24);
                }
              }
              uVar6 = (ulong)(uint)((int)uVar6 + *(int *)(lVar13 + 0x38));
              lVar16 = lVar16 + (long)*(int *)(lVar13 + 0x24) * 8;
            }
          }
        }
      }
    }
    iVar17 = iVar17 + 1;
    *(undefined4 *)(lVar14 + 0x28) = 0;
  } while( true );
}

