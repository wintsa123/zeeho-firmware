// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_0027e644
// address: 0x27e644
// body: available
// range: 0x27e644-0x27e70b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0027e644(long param_1,short param_2,char param_3)

{
  uint uVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = 0;
  uVar1 = *(uint *)(param_1 + 4);
  while ((int)lVar5 < (int)uVar1 >> 2) {
    lVar4 = *(long *)(param_1 + 8) + lVar5 * 0x10;
    lVar5 = lVar5 + 1;
    if (*(short *)(lVar4 + 8) == param_2) {
      return lVar4;
    }
  }
  if (param_3 == '\0') {
    return 0;
  }
  if (*(void **)(param_1 + 8) == (void *)0x0) {
    pvVar2 = malloc(0x10);
  }
  else {
    if ((((long)((ulong)uVar1 << 0x20) >> 0x22 & 7U) != 0) && ((uVar1 & 0xfffffffc) != 4))
    goto LAB_0027e6ac;
    uVar1 = ((int)uVar1 >> 2) + 8;
    pvVar2 = realloc(*(void **)(param_1 + 8),
                     -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)(uVar1 & 0xfffffff8) << 4
                    );
  }
  *(void **)(param_1 + 8) = pvVar2;
LAB_0027e6ac:
  uVar1 = *(uint *)(param_1 + 4);
  lVar4 = *(long *)(param_1 + 8);
  uVar3 = (long)((ulong)uVar1 << 0x20) >> 0x22;
  uVar3 = -(uVar3 >> 0x1f & 1) & 0xfffffff000000000 | (uVar3 & 0xffffffff) << 4;
  lVar5 = lVar4 + uVar3;
  *(short *)(lVar5 + 8) = param_2;
  *(undefined8 *)(lVar4 + uVar3) = 0;
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 3 | (((int)uVar1 >> 2) + 1) * 4;
  return lVar5;
}

