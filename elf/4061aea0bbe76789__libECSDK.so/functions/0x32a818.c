// 功能：功能未能确认；可见对 __errno_location、send 的调用。
// rea decompile_all
// name: FUN_0032a818
// address: 0x32a818
// body: available
// range: 0x32a818-0x32a91f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032a818(undefined8 *param_1)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  undefined8 uVar4;
  undefined1 local_18 [8];
  undefined1 auStack_10 [16];
  
  uVar4 = param_1[0xe];
  FUN_00320010(auStack_10,0xc,"%d",*(undefined4 *)(param_1 + 3));
  iVar1 = FUN_003479e8(param_1[2],auStack_10,param_1 + 8,param_1 + 7);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0) {
      iVar1 = *piVar2;
    }
    *(int *)(param_1 + 6) = iVar1;
  }
  pthread_mutex_lock((pthread_mutex_t *)*param_1);
  if (*(int *)(param_1 + 1) != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)*param_1);
    FUN_0032a790(param_1);
    (*(code *)PTR_free_004f1838)(uVar4);
    return 0;
  }
  if (*(int *)((long)param_1 + 0x2c) != -1) {
    local_18[0] = 1;
    sVar3 = send(*(int *)((long)param_1 + 0x2c),local_18,1,0x4000);
    if (sVar3 < 0) {
      piVar2 = __errno_location();
      *(int *)(param_1 + 6) = *piVar2;
    }
  }
  *(undefined4 *)(param_1 + 1) = 1;
  pthread_mutex_unlock((pthread_mutex_t *)*param_1);
  return 0;
}

