// 功能：功能未能确认；可见将 1 写入 param_2 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0031fea0
// address: 0x31fea0
// body: available
// range: 0x31fea0-0x31ff6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0031fea0(byte param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  lVar2 = *param_2;
  if (lVar2 == 0) {
    lVar2 = (*(code *)PTR_malloc_004f1830)(0x20);
    *param_2 = lVar2;
    if (lVar2 == 0) {
LAB_0031ff60:
      *(undefined4 *)(param_2 + 3) = 1;
      return 0xffffffff;
    }
    param_2[1] = 0;
    param_2[2] = 0x20;
    lVar3 = 0;
  }
  else {
    lVar3 = param_2[1];
    uVar1 = param_2[2];
    if (uVar1 <= lVar3 + 1U) {
      uVar4 = uVar1 << 1;
      if ((uVar4 <= uVar1) || (lVar2 = (*(code *)PTR_realloc_004f1840)(lVar2,uVar4), lVar2 == 0))
      goto LAB_0031ff60;
      lVar3 = param_2[1];
      *param_2 = lVar2;
      param_2[2] = uVar4;
    }
  }
  *(byte *)(lVar2 + lVar3) = param_1;
  param_2[1] = param_2[1] + 1;
  return (ulong)param_1;
}

