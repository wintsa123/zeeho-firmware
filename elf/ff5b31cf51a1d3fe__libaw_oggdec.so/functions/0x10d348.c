// 功能：功能未能确认；可见对 AudioOGGpack_read、AudioOGG_ilog 的调用。
// rea decompile_all
// name: FUN_0010d348
// address: 0x10d348
// body: available
// range: 0x10d348-0x10d40b inclusive
// range: 0x10d410-0x10d50b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010d348(long param_1,long param_2)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  
  lVar12 = *(long *)(param_2 + 0x18);
  lVar1 = param_1 + 8;
  iVar5 = AudioOGGpack_read(lVar1,*(undefined4 *)(lVar12 + 0xc));
  if (0 < iVar5) {
    uVar3 = *(uint *)(lVar12 + 0xc);
    iVar4 = *(int *)(lVar12 + 0x10);
    uVar6 = AudioOGG_ilog(*(undefined4 *)(lVar12 + 0x14));
    iVar7 = AudioOGGpack_read(lVar1,uVar6);
    if ((iVar7 != -1) && (iVar7 < *(int *)(lVar12 + 0x14))) {
      lVar14 = (long)*(int *)(lVar12 + (long)iVar7 * 4 + 0x18) * 0x48;
      lVar15 = *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x60) + 8) + 0x20) + 0x1420);
      piVar2 = (int *)(lVar15 + lVar14);
      lVar12 = AudioOGGaw_v_block_alloc(param_1,(*(int *)(param_2 + 8) + 1) * 4);
      iVar7 = *(int *)(param_2 + 8);
      if (0 < iVar7) {
        iVar9 = *(int *)(lVar15 + lVar14);
        iVar13 = 0;
        do {
          iVar7 = AudioOGGaw_v_book_decodev_set
                            (piVar2,lVar12 + (long)iVar13 * 4,lVar1,iVar9,0xffffffe8);
          if (iVar7 == -1) {
            return 0;
          }
          iVar9 = *piVar2;
          iVar7 = *(int *)(param_2 + 8);
          iVar13 = iVar13 + iVar9;
        } while (iVar13 < iVar7);
        if (0 < iVar7) {
          iVar13 = 0;
          iVar11 = 0;
          do {
            iVar8 = 0;
            piVar10 = (int *)(lVar12 + (long)iVar11 * 4);
            if (0 < iVar9) {
              do {
                iVar8 = iVar8 + 1;
                *piVar10 = *piVar10 + iVar13;
                iVar9 = *piVar2;
                piVar10 = piVar10 + 1;
              } while (iVar8 < iVar9);
              iVar7 = *(int *)(param_2 + 8);
              iVar11 = iVar11 + iVar8;
            }
            iVar13 = *(int *)(lVar12 + (long)iVar11 * 4 + -4);
          } while (iVar11 < iVar7);
        }
      }
      iVar9 = (1 << (ulong)(uVar3 & 0x1f)) + -1;
      iVar13 = 0;
      if (iVar9 != 0) {
        iVar13 = (iVar5 * iVar4 * 0x10) / iVar9;
      }
      *(int *)(lVar12 + (long)iVar7 * 4) = iVar13;
      return lVar12;
    }
  }
  return 0;
}

