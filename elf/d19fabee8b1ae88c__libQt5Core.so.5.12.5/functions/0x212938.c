// 功能：功能未能确认；可见对 z_deflateEnd、close 的调用。
// rea decompile_all
// name: z_gzclose_w
// address: 0x212938
// body: available
// range: 0x212938-0x212a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 z_gzclose_w(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == (void *)0x0) || (*(int *)((long)param_1 + 0x18) != 0x79b1)) {
    return 0xfffffffe;
  }
  if (*(int *)((long)param_1 + 0x68) != 0) {
    *(undefined4 *)((long)param_1 + 0x68) = 0;
    iVar1 = FUN_0021218c(param_1,*(undefined8 *)((long)param_1 + 0x60));
    if (iVar1 == -1) {
      uVar2 = *(undefined4 *)((long)param_1 + 0x6c);
      goto LAB_00212968;
    }
  }
  uVar2 = 0;
LAB_00212968:
  iVar1 = FUN_00212008(param_1,4);
  if (iVar1 == -1) {
    uVar2 = *(undefined4 *)((long)param_1 + 0x6c);
  }
  if (*(int *)((long)param_1 + 0x28) != 0) {
    if (*(int *)((long)param_1 + 0x40) == 0) {
      z_deflateEnd((long)param_1 + 0x78);
      free(*(void **)((long)param_1 + 0x38));
    }
    free(*(void **)((long)param_1 + 0x30));
  }
  FUN_00210ca4(param_1,0,0);
  free(*(void **)((long)param_1 + 0x20));
  iVar1 = close(*(int *)((long)param_1 + 0x1c));
  if (iVar1 == -1) {
    uVar2 = 0xffffffff;
  }
  free(param_1);
  return uVar2;
}

