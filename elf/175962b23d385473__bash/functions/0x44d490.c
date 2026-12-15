// 功能：功能未能确认；可见对 free_buffered_stream、xmalloc 的调用。
// rea decompile_all
// name: duplicate_buffered_stream
// address: 0x44d490
// body: available
// range: 0x44d490-0x44d5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong duplicate_buffered_stream(uint param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (param_1 == param_2) {
    uVar7 = 0;
  }
  else {
    uVar7 = (ulong)param_2;
    uVar1 = param_1;
    if ((int)param_1 < (int)param_2) {
      uVar1 = param_2;
    }
    if (DAT_004b22e8 <= (int)uVar1) {
      FUN_0044cf7c();
    }
    lVar2 = DAT_004b22e0;
    bVar3 = bash_input != 4;
    bVar4 = (uint)DAT_004b2f60 != param_2;
    uVar9 = -(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
    uVar8 = -(ulong)(param_1 >> 0x1f) & 0xfffffff800000000 | (ulong)param_1 << 3;
    if (*(long *)(DAT_004b22e0 + uVar9) != 0) {
      lVar6 = *(long *)(DAT_004b22e0 + uVar8);
      if (((lVar6 == 0) || (lVar6 = *(long *)(lVar6 + 8), lVar6 == 0)) ||
         (lVar6 != *(long *)(*(long *)(DAT_004b22e0 + uVar9) + 8))) {
        free_buffered_stream();
      }
      else {
        *(undefined8 *)(DAT_004b22e0 + uVar9) = 0;
      }
    }
    lVar6 = *(long *)(lVar2 + uVar8);
    uVar5 = 0;
    if (lVar6 != 0) {
      uVar5 = xmalloc(0x30);
      xbcopy(lVar6,uVar5,0x30);
    }
    lVar6 = DAT_004b22e0;
    *(undefined8 *)(lVar2 + uVar9) = uVar5;
    if (*(uint **)(lVar6 + uVar9) == (uint *)0x0) {
      if (bVar3 || bVar4) {
        return uVar7;
      }
      fd_to_buffered_stream(uVar7);
    }
    else {
      **(uint **)(lVar6 + uVar9) = param_2;
      if (bVar3 || bVar4) {
        return uVar7;
      }
    }
    *(uint *)(*(long *)(DAT_004b22e0 + uVar9) + 0x20) =
         *(uint *)(*(long *)(DAT_004b22e0 + uVar9) + 0x20) | 8;
  }
  return uVar7;
}

