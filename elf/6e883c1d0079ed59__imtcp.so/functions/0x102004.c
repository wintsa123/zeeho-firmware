// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00102004
// address: 0x102004
// body: available
// range: 0x102004-0x1020b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c66759dff0cd6f50b43e854cff0bf03a19540c2662dca98cc67c9c9f98fe8e33
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00102004(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = calloc(1,0x60);
  if (puVar1 == (undefined8 *)0x0) {
    uVar2 = 0xfffffffa;
    *param_1 = 0;
  }
  else {
    puVar1[3] = 0x14000000c8;
    *puVar1 = param_2;
    puVar1[4] = 0xffffffff00000000;
    *(undefined4 *)(puVar1 + 5) = 1;
    *(undefined2 *)((long)puVar1 + 0x2c) = 0x100;
    *(undefined1 *)((long)puVar1 + 0x2e) = 0;
    puVar1[6] = 0;
    *(undefined4 *)(puVar1 + 7) = 0;
    *(undefined1 *)((long)puVar1 + 0x3c) = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    *(undefined1 *)(puVar1 + 0xb) = 0;
    DAT_00113688 = 1;
    DAT_001136c0 = 0;
    DAT_00113680 = puVar1;
    FUN_00101b4c(0,0);
    *param_1 = puVar1;
    uVar2 = 0;
  }
  return uVar2;
}

