// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00126df4
// address: 0x126df4
// body: available
// range: 0x126df4-0x126f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00126df4(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  void *__dest;
  ulong uVar4;
  long lVar5;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  uVar2 = param_2 - 1;
  while( true ) {
    if (*param_1 < 0xf81) {
      *(byte *)((long)param_1 + (ulong)(uVar2 >> 3) + 0x10) =
           (byte)(1 << (ulong)(uVar2 & 7)) | *(byte *)((long)param_1 + (ulong)(uVar2 >> 3) + 0x10);
      return 0;
    }
    uVar3 = param_1[2];
    if (uVar3 == 0) break;
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = uVar2 / uVar3;
    }
    uVar2 = uVar2 - uVar1 * uVar3;
    if (*(long *)(param_1 + (ulong)uVar1 * 2 + 4) == 0) {
      lVar5 = FUN_001260d8();
      *(long *)(param_1 + (ulong)uVar1 * 2 + 4) = lVar5;
      if (lVar5 == 0) {
        return 7;
      }
    }
    param_1 = *(uint **)(param_1 + (ulong)uVar1 * 2 + 4);
  }
  uVar3 = uVar2 + 1;
  uVar4 = (ulong)(uVar2 % 0x7c);
  if (param_1[uVar4 + 4] == 0) {
    if (param_1[1] < 0x7b) goto LAB_00126f54;
  }
  else {
    do {
      if (param_1[uVar4 + 4] == uVar3) {
        return 0;
      }
      uVar2 = (int)uVar4 + 1;
      if (uVar2 == 0x7c) {
        uVar2 = 0;
      }
      uVar4 = (ulong)uVar2;
    } while (param_1[uVar4 + 4] != 0);
  }
  if (0x3d < param_1[1]) {
    __dest = (void *)FUN_00124b0c(0x1f0);
    if (__dest == (void *)0x0) {
      return 7;
    }
    memcpy(__dest,param_1 + 4,0x1f0);
    memset(param_1 + 4,0,0x1f0);
    lVar5 = 0;
    param_1[2] = (uint)(((ulong)*param_1 + 0x3d) / 0x3e);
    uVar2 = FUN_00126df4(param_1,uVar3);
    do {
      if (*(int *)((long)__dest + lVar5 * 4) != 0) {
        uVar3 = FUN_00126df4(param_1);
        uVar2 = uVar2 | uVar3;
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x7c);
    FUN_001269e8(0,__dest);
    return uVar2;
  }
LAB_00126f54:
  param_1[1] = param_1[1] + 1;
  param_1[uVar4 + 4] = uVar3;
  return 0;
}

