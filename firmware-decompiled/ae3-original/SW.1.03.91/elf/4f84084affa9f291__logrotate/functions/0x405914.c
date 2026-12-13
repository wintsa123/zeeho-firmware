// 功能：功能未能确认；可见对 strdup、poptDupArgv 的调用。
// rea decompile_all
// name: FUN_00405914
// address: 0x405914
// body: available
// range: 0x405914-0x405aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00405914(void *param_1,long param_2)

{
  char *pcVar1;
  
  memset(param_1,0,0xf8);
  if (*(char **)(param_2 + 0x18) != (char *)0x0) {
    pcVar1 = strdup(*(char **)(param_2 + 0x18));
    *(char **)((long)param_1 + 0x18) = pcVar1;
  }
  *(undefined4 *)((long)param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined8 *)((long)param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)((long)param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)((long)param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(undefined4 *)((long)param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)((long)param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)((long)param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)((long)param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  if (*(char **)(param_2 + 0x50) != (char *)0x0) {
    pcVar1 = strdup(*(char **)(param_2 + 0x50));
    *(char **)((long)param_1 + 0x50) = pcVar1;
  }
  if (*(char **)(param_2 + 0x58) != (char *)0x0) {
    pcVar1 = strdup(*(char **)(param_2 + 0x58));
    *(char **)((long)param_1 + 0x58) = pcVar1;
  }
  if (*(char **)(param_2 + 0x60) != (char *)0x0) {
    pcVar1 = strdup(*(char **)(param_2 + 0x60));
    *(char **)((long)param_1 + 0x60) = pcVar1;
  }
  if (*(char **)(param_2 + 0x68) != (char *)0x0) {
    pcVar1 = strdup(*(char **)(param_2 + 0x68));
    *(char **)((long)param_1 + 0x68) = pcVar1;
  }
  if (*(char **)(param_2 + 0x70) != (char *)0x0) {
    pcVar1 = strdup(*(char **)(param_2 + 0x70));
    *(char **)((long)param_1 + 0x70) = pcVar1;
  }
  if (*(char **)(param_2 + 0x78) != (char *)0x0) {
    pcVar1 = strdup(*(char **)(param_2 + 0x78));
    *(char **)((long)param_1 + 0x78) = pcVar1;
  }
  if (*(char **)(param_2 + 0x80) != (char *)0x0) {
    pcVar1 = strdup(*(char **)(param_2 + 0x80));
    *(char **)((long)param_1 + 0x80) = pcVar1;
  }
  if (*(char **)(param_2 + 0x90) != (char *)0x0) {
    pcVar1 = strdup(*(char **)(param_2 + 0x90));
    *(char **)((long)param_1 + 0x90) = pcVar1;
  }
  if (*(char **)(param_2 + 0x98) != (char *)0x0) {
    pcVar1 = strdup(*(char **)(param_2 + 0x98));
    *(char **)((long)param_1 + 0x98) = pcVar1;
  }
  if (*(char **)(param_2 + 0xa0) != (char *)0x0) {
    pcVar1 = strdup(*(char **)(param_2 + 0xa0));
    *(char **)((long)param_1 + 0xa0) = pcVar1;
  }
  *(undefined4 *)((long)param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)((long)param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)((long)param_1 + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)((long)param_1 + 0xbc) = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)((long)param_1 + 0xc0) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined4 *)((long)param_1 + 0xc4) = *(undefined4 *)(param_2 + 0xc4);
  *(undefined4 *)((long)param_1 + 200) = *(undefined4 *)(param_2 + 200);
  *(undefined4 *)((long)param_1 + 0xcc) = *(undefined4 *)(param_2 + 0xcc);
  *(undefined4 *)((long)param_1 + 0xd0) = *(undefined4 *)(param_2 + 0xd0);
  *(undefined4 *)((long)param_1 + 0xd4) = *(undefined4 *)(param_2 + 0xd4);
  if (*(int *)(param_2 + 0xe0) != 0) {
    poptDupArgv(*(int *)(param_2 + 0xe0),*(undefined8 *)(param_2 + 0xd8),(long)param_1 + 0xe0,
                (long)param_1 + 0xd8);
  }
  if (*(char **)(param_2 + 0xa8) != (char *)0x0) {
    pcVar1 = strdup(*(char **)(param_2 + 0xa8));
    *(char **)((long)param_1 + 0xa8) = pcVar1;
  }
  return;
}

