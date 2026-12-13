// 功能：功能未能确认；可见对 z_deflateInit2_ 的调用。
// rea decompile_all
// name: FUN_00211f20
// address: 0x211f20
// body: available
// range: 0x211f20-0x212007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00211f20(long param_1)

{
  uint uVar1;
  int iVar2;
  void *__ptr;
  void *pvVar3;
  
  uVar1 = *(uint *)(param_1 + 0x2c);
  __ptr = malloc((ulong)(uVar1 << 1));
  *(void **)(param_1 + 0x30) = __ptr;
  if (__ptr != (void *)0x0) {
    if (*(int *)(param_1 + 0x40) != 0) {
LAB_00211fdc:
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x40) == 0) {
        *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x38);
        *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x38);
        return 0;
      }
      return 0;
    }
    pvVar3 = malloc((ulong)uVar1);
    *(void **)(param_1 + 0x38) = pvVar3;
    if (pvVar3 != (void *)0x0) {
      *(undefined8 *)(param_1 + 0xb8) = 0;
      *(undefined8 *)(param_1 + 0xc0) = 0;
      *(undefined8 *)(param_1 + 200) = 0;
      iVar2 = z_deflateInit2_(param_1 + 0x78,*(undefined4 *)(param_1 + 0x58),8,0x1f,8,
                              *(undefined4 *)(param_1 + 0x5c),"1.2.11 (Qt)",0x70);
      if (iVar2 == 0) {
        *(undefined8 *)(param_1 + 0x78) = 0;
        goto LAB_00211fdc;
      }
      free(*(void **)(param_1 + 0x38));
      __ptr = *(void **)(param_1 + 0x30);
    }
    free(__ptr);
  }
  FUN_00210ca4(param_1,0xfffffffc,"out of memory");
  return 0xffffffff;
}

