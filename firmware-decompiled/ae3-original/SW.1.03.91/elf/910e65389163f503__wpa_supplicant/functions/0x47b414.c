// 功能：功能未能确认；可见对 strerror 的调用。
// rea decompile_all
// name: FUN_0047b414
// address: 0x47b414
// body: available
// range: 0x47b414-0x47b527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047b414(long param_1)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  undefined1 auStack_178 [280];
  void *local_60 [12];
  
  memset(auStack_178,0,0x178);
  if (**(int **)(param_1 + 0x890) == 1) {
    FUN_0047ae60();
  }
  else {
    FUN_0047af5c(param_1,local_60);
  }
  iVar1 = FUN_0046ddf8(**(undefined8 **)(param_1 + 0x40),auStack_178);
  *(int *)(param_1 + 0x930) = *(int *)(param_1 + 0x930) + 1;
  free(local_60[0]);
  if (iVar1 == -0x10) {
    if (*(int *)(param_1 + 0x930) < 0xf) {
      pcVar2 = strerror(0x10);
      FUN_004161dc(5,
                   "Failed to request a scan of neighboring BSSes ret=%d (%s) - try to scan again (attempt %d)"
                   ,0xfffffff0,pcVar2,*(undefined4 *)(param_1 + 0x930));
      FUN_0041bba8(1,0,FUN_0047b414,param_1,0);
      return;
    }
  }
  else if (iVar1 == 0) {
    *(code **)(param_1 + 0x928) = FUN_0047a440;
    return;
  }
  FUN_004161dc(2,"Failed to request a scan in device, bringing up in HT20 mode");
  lVar3 = *(long *)(param_1 + 0x18);
  *(undefined4 *)(lVar3 + 0x130) = 0;
  *(ushort *)(lVar3 + 0x128) = *(ushort *)(lVar3 + 0x128) & 0xfffd;
  FUN_00461e90(param_1,0);
  return;
}

