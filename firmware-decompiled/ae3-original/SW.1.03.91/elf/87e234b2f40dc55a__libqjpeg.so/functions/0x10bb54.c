// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0010bb54
// address: 0x10bb54
// body: available
// range: 0x10bb54-0x10bc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010bb54(long *param_1)

{
  size_t __n;
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auStack_100 [256];
  
  uVar6 = param_1[1];
  lVar1 = param_1[2];
  if (uVar6 < 0x100) {
    puVar4 = auStack_100;
  }
  else {
    puVar4 = (undefined1 *)*param_1;
  }
  uVar3 = (ulong)((int)param_1[3] + 7);
  while (7 < (int)uVar3) {
    uVar3 = (ulong)((int)uVar3 - 8);
    uVar5 = (lVar1 << 7 | 0x7fU) >> (uVar3 & 0x3f);
    *puVar4 = (char)uVar5;
    if (((uint)uVar5 & 0xff) == 0xff) {
      puVar4[1] = 0;
      puVar4 = puVar4 + 2;
    }
    else {
      puVar4 = puVar4 + 1;
    }
  }
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  if (uVar6 < 0x100) {
    uVar6 = (long)puVar4 - (long)auStack_100;
    puVar4 = auStack_100;
    for (; uVar6 != 0; uVar6 = uVar6 - __n) {
      __n = param_1[1];
      if (uVar6 < (ulong)param_1[1]) {
        __n = uVar6;
      }
      memcpy((void *)*param_1,puVar4,__n);
      *param_1 = *param_1 + __n;
      lVar1 = param_1[1];
      param_1[1] = lVar1 - __n;
      if ((lVar1 - __n == 0) && (uVar2 = FUN_0010b90c(param_1), (int)uVar2 == 0)) {
        return uVar2;
      }
      puVar4 = puVar4 + __n;
    }
  }
  else {
    lVar1 = *param_1;
    *param_1 = (long)puVar4;
    param_1[1] = param_1[1] - ((long)puVar4 - lVar1);
  }
  return 1;
}

