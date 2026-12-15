// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0045b4ec
// address: 0x45b4ec
// body: available
// range: 0x45b4ec-0x45b5e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0045b4ec(long param_1)

{
  void *__ptr;
  long lVar1;
  undefined8 uVar2;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  __ptr = (void *)FUN_0041b438(0x158);
  if (__ptr != (void *)0x0) {
    uVar2 = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)((long)__ptr + 0x68) = 0x1e0000003c;
    *(undefined4 *)((long)__ptr + 0x70) = 3;
    *(undefined4 *)((long)__ptr + 0x8c) = 0x1e;
    local_30 = *(undefined8 *)(param_1 + 0x68);
    local_28 = *(undefined8 *)(param_1 + 0x70);
    local_20 = *(undefined8 *)(param_1 + 0x78);
    local_18 = *(undefined8 *)(param_1 + 0x80);
    local_10 = *(undefined8 *)(param_1 + 0x88);
    local_8 = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)((long)__ptr + 0x2c) = 0;
    *(long *)((long)__ptr + 0x138) = param_1;
    local_4 = 0;
    lVar1 = FUN_0045bc94(__ptr,&PTR_LAB_004e3a00,uVar2,&local_30);
    *(long *)((long)__ptr + 200) = lVar1;
    if (lVar1 == 0) {
      free(__ptr);
      __ptr = (void *)0x0;
    }
    else {
      *(undefined4 *)((long)__ptr + 0x20) = 1;
      *(undefined4 *)((long)__ptr + 0x150) = 1;
      FUN_0045a784(__ptr);
      *(undefined4 *)((long)__ptr + 0x20) = 0;
      FUN_0045a784(__ptr);
      *(undefined4 *)((long)__ptr + 0x10) = 1;
      FUN_0041bba8(1,0,FUN_0045aeac,0,__ptr);
    }
  }
  return __ptr;
}

