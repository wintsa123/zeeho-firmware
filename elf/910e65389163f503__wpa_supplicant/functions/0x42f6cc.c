// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0042f6cc
// address: 0x42f6cc
// body: available
// range: 0x42f6cc-0x42f807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0042f6cc(long *param_1,long param_2)

{
  void *__src;
  size_t __n;
  undefined4 uVar1;
  uint uVar2;
  undefined4 *__ptr;
  long lVar3;
  
  if ((((*(int *)(*param_1 + 0x110) == 0) && (*(long *)(*param_1 + 0xb8) != 0)) &&
      (*(int *)(param_2 + 0x3d0) != 0)) &&
     (__ptr = (undefined4 *)FUN_0041b438(0x58), __ptr != (undefined4 *)0x0)) {
    if (*(int *)(param_2 + 0x3d4) != 0) {
      uVar1 = 2;
      if (*(int *)(param_1[0x1c] + 0x150) == 0) {
        uVar1 = 1;
      }
      *__ptr = uVar1;
    }
    __ptr[1] = (int)param_1[9];
    *(undefined4 *)((long)__ptr + 6) = *(undefined4 *)((long)param_1 + 0x4a);
    uVar2 = *(uint *)((long)param_1 + 0x3fc);
    if ((uVar2 == 0) || (*(uint *)(param_1[0x1c] + 0x200) <= uVar2)) {
      uVar2 = *(uint *)(param_1[0x1c] + 0x200);
    }
    __src = *(void **)(param_2 + 0x18);
    __n = *(size_t *)(param_2 + 0x20);
    __ptr[3] = uVar2;
    memcpy(__ptr + 4,__src,__n);
    *(undefined8 *)(__ptr + 0xc) = *(undefined8 *)(param_2 + 0x20);
    __ptr[0xe] = *(undefined4 *)(param_2 + 0x350);
    *(code **)(__ptr + 0x12) = FUN_0042926c;
    *(undefined1 **)(__ptr + 0x14) = &LAB_004294f0;
    lVar3 = param_1[5];
    *(long **)(__ptr + 0x10) = param_1;
    __ptr[0xf] = (uint)(*(int *)(*(long *)(lVar3 + 0xe0) + 800) != 0);
    lVar3 = FUN_0044ab84(*(undefined8 *)(*param_1 + 0xb8),__ptr);
    if (lVar3 == 0) {
      free(__ptr);
    }
    if (*(int *)(param_2 + 0x338) != 4) {
      FUN_0044b028(lVar3);
    }
    param_1[0x186] = lVar3;
  }
  else {
    lVar3 = 0;
  }
  return lVar3;
}

