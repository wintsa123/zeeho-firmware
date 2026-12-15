// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0011ad7c
// address: 0x11ad7c
// body: available
// range: 0x11ad7c-0x11af5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011ad7c(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  
  iVar1 = *(int *)(param_1 + 0x1a8);
  lVar3 = *(long *)(param_1 + 0x248);
  while ((*(int *)(param_1 + 0xac) < *(int *)(param_1 + 0xb4) ||
         ((*(int *)(param_1 + 0xac) == *(int *)(param_1 + 0xb4) &&
          (*(uint *)(param_1 + 0xb0) <= *(uint *)(param_1 + 0xb8)))))) {
    uVar13 = (*(code *)**(undefined8 **)(param_1 + 600))(param_1);
    if ((int)uVar13 == 0) {
      return uVar13;
    }
  }
  lVar9 = *(long *)(param_1 + 0x130);
  lVar10 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x38) <= (int)lVar10) break;
    if (*(int *)(lVar9 + 0x34) != 0) {
      lVar4 = (**(code **)(*(long *)(param_1 + 8) + 0x40))
                        (param_1,*(undefined8 *)(lVar3 + lVar10 * 8 + 0x90),
                         *(int *)(lVar9 + 0xc) * *(int *)(param_1 + 0xb8),*(int *)(lVar9 + 0xc),0);
      uVar14 = *(uint *)(lVar9 + 0xc);
      if (iVar1 - 1U <= *(uint *)(param_1 + 0xb8)) {
        uVar2 = 0;
        if (uVar14 != 0) {
          uVar2 = *(uint *)(lVar9 + 0x20) / uVar14;
        }
        uVar2 = *(uint *)(lVar9 + 0x20) - uVar2 * uVar14;
        if (uVar2 != 0) {
          uVar14 = uVar2;
        }
      }
      lVar5 = (long)(int)lVar10;
      lVar6 = *(long *)(param_2 + lVar10 * 8);
      pcVar8 = *(code **)(*(long *)(param_1 + 0x270) + lVar5 * 8 + 8);
      for (lVar12 = 0; (int)lVar12 < (int)uVar14; lVar12 = lVar12 + 1) {
        iVar7 = 0;
        uVar13 = (ulong)*(uint *)(*(long *)(param_1 + 0x238) + (lVar5 + 4) * 4 + 0xc);
        lVar11 = *(long *)(lVar4 + lVar12 * 8) + uVar13 * 0x80;
        for (; (uint)uVar13 <= *(uint *)(*(long *)(param_1 + 0x238) + (lVar5 + 0x10) * 4 + 4);
            uVar13 = (ulong)((uint)uVar13 + 1)) {
          (*pcVar8)(param_1,lVar9,lVar11,lVar6,iVar7);
          lVar11 = lVar11 + 0x80;
          iVar7 = iVar7 + *(int *)(lVar9 + 0x24);
        }
        lVar6 = lVar6 + (long)*(int *)(lVar9 + 0x24) * 8;
      }
    }
    lVar9 = lVar9 + 0x60;
    lVar10 = lVar10 + 1;
  }
  uVar14 = *(int *)(param_1 + 0xb8) + 1;
  *(uint *)(param_1 + 0xb8) = uVar14;
  return (ulong)((*(uint *)(param_1 + 0x1a8) <= uVar14) + 3);
}

