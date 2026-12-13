// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 200 处的操作。
// rea decompile_all
// name: FUN_0033e668
// address: 0x33e668
// body: available
// range: 0x33e668-0x33e843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0033e668(long *param_1)

{
  long lVar1;
  
  if (param_1 == (long *)0x0) {
    return 0;
  }
  lVar1 = *param_1;
  if (lVar1 != 0) {
    *param_1 = 0;
    FUN_00327088(lVar1);
    if (*(long *)(lVar1 + 0xc0) != 0) {
      FUN_00327180(*(long *)(lVar1 + 0xc0),lVar1);
    }
    if (*(long *)(lVar1 + 200) != 0) {
      FUN_00325800();
      *(undefined8 *)(lVar1 + 200) = 0;
    }
    FUN_00345018(lVar1 + 0x1288,0);
    *(undefined4 *)(lVar1 + 0x16b8) = 0;
    if ((*(byte *)(lVar1 + 0x15b5) >> 2 & 1) != 0) {
      (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar1 + 0x1500));
    }
    FUN_0033e618(lVar1);
    (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar1 + 0x10f0));
    *(undefined8 *)(lVar1 + 0x10f0) = 0;
    (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar1 + 0x1160));
    *(undefined8 *)(lVar1 + 0x1160) = 0;
    (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar1 + 0x1b8));
    *(undefined8 *)(lVar1 + 0x1b8) = 0;
    if ((*(byte *)(lVar1 + 0xf10) >> 1 & 1) != 0) {
      (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar1 + 0xef8));
      *(byte *)(lVar1 + 0xf10) = *(byte *)(lVar1 + 0xf10) & 0xfd;
    }
    *(undefined8 *)(lVar1 + 0xef8) = 0;
    FUN_0033d708(lVar1);
    (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar1 + 0x10d8));
    *(undefined8 *)(lVar1 + 0x10d8) = 0;
    (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar1 + 0x10c8));
    *(undefined8 *)(lVar1 + 0x10c8) = 0;
    (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar1 + 0x10e0));
    *(undefined8 *)(lVar1 + 0x10e0) = 0;
    FUN_00336de8(lVar1,1);
    FUN_00327750(lVar1);
    (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar1 + 0x15f8));
    *(undefined8 *)(lVar1 + 0x15f8) = 0;
    (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar1 + 0x1600));
    *(undefined8 *)(lVar1 + 0x1600) = 0;
    free(*(void **)(lVar1 + 0x1238));
    if (*(long *)(lVar1 + 0xd0) != 0) {
      FUN_00345ee0(lVar1,1,2);
      *(int *)(*(long *)(lVar1 + 0xd0) + 4) = *(int *)(*(long *)(lVar1 + 0xd0) + 4) + -1;
      FUN_00345f40(lVar1,1);
    }
    (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar1 + 0x3f8));
    (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar1 + 0x620));
    FUN_003298c0(*(undefined8 *)(lVar1 + 0x1d8));
    FUN_0033e138(lVar1);
    (*(code *)PTR_free_004f1838)(lVar1);
  }
  return 0;
}

