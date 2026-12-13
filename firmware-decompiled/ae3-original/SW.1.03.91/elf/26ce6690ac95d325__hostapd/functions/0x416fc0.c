// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00416fc0
// address: 0x416fc0
// body: available
// range: 0x416fc0-0x41715b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00416fc0(void)

{
  undefined8 *__ptr;
  void *__ptr_00;
  undefined8 *puVar1;
  long lVar2;
  
  __ptr = (undefined8 *)FUN_00429770(0x188);
  __ptr_00 = (void *)FUN_00429770(0x688);
  if (__ptr == (undefined8 *)0x0 || __ptr_00 == (void *)0x0) {
    FUN_00427ff0(5,"Failed to allocate memory for configuration data.");
  }
  else {
    puVar1 = (undefined8 *)FUN_00429770(8);
    *__ptr = puVar1;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = __ptr_00;
      lVar2 = FUN_00429770(0x50);
      *(long *)((long)__ptr_00 + 0xb0) = lVar2;
      if (lVar2 != 0) {
        FUN_00416eb0(__ptr_00);
        *(undefined2 *)(__ptr + 3) = 100;
        *(undefined8 *)((long)__ptr + 0x1c) = 0xffffffffffffffff;
        *(undefined4 *)((long)__ptr + 0x8c) = 0xffffffff;
        __ptr[2] = 1;
        *(undefined1 *)((long)__ptr + 0x24) = 1;
        *(undefined8 *)((long)__ptr + 0xd4) = 0xa00000004;
        *(undefined8 *)((long)__ptr + 0xdc) = 3;
        *(undefined4 *)((long)__ptr + 0xe4) = 0;
        __ptr[0x1d] = 0xa00000004;
        __ptr[0x1e] = 7;
        *(undefined4 *)(__ptr + 0x1f) = 0;
        *(undefined8 *)((long)__ptr + 0xfc) = 0x400000003;
        *(undefined8 *)((long)__ptr + 0x104) = 0x5e00000002;
        *(undefined4 *)((long)__ptr + 0x10c) = 0;
        *(undefined8 *)((long)__ptr + 0xa4) = 0x700000001;
        *(undefined4 *)(__ptr + 0x24) = 0;
        *(undefined8 *)((long)__ptr + 0xac) = 0x1e0000000f;
        *(undefined8 *)((long)__ptr + 0x94) = 0x300000001;
        *(undefined8 *)((long)__ptr + 0x9c) = 0xf00000007;
        *(undefined8 *)((long)__ptr + 0xc4) = 0xf00000007;
        *(undefined8 *)((long)__ptr + 0xcc) = 0x3ff;
        *(undefined2 *)(__ptr + 0x25) = 0xc;
        __ptr[0xe] = 0x3c000000ff;
        *(undefined4 *)((long)__ptr + 0x7c) = 0xb4;
        *(undefined8 *)((long)__ptr + 0xb4) = 0xf00000003;
        *(undefined8 *)((long)__ptr + 0xbc) = 0x3f;
        __ptr[0x22] = 0x300000002;
        __ptr[0x23] = 0x2f00000002;
        *(undefined1 *)((long)__ptr + 0x26) = 0;
        *(undefined4 *)(__ptr + 6) = 0;
        *(undefined4 *)((long)__ptr + 0x154) = 5;
        *(undefined1 *)((long)__ptr + 0x82) = 0x20;
        return __ptr;
      }
      free((void *)*__ptr);
    }
  }
  free(__ptr);
  free(__ptr_00);
  return (undefined8 *)0x0;
}

