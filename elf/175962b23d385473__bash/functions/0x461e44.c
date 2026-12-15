// 功能：功能未能确认；可见对 xmalloc、strlen 的调用。
// rea decompile_all
// name: compspec_copy
// address: 0x461e44
// body: available
// range: 0x461e44-0x461f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * compspec_copy(long param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  char *pcVar3;
  
  puVar1 = (undefined4 *)xmalloc(0x58);
  *puVar1 = 1;
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param_1 + 0x10);
  pcVar3 = (char *)0x0;
  if (*(char **)(param_1 + 0x18) != (char *)0x0) {
    sVar2 = strlen(*(char **)(param_1 + 0x18));
    pcVar3 = (char *)xmalloc(sVar2 + 1);
    pcVar3 = strcpy(pcVar3,*(char **)(param_1 + 0x18));
  }
  *(char **)(puVar1 + 6) = pcVar3;
  pcVar3 = (char *)0x0;
  if (*(char **)(param_1 + 0x20) != (char *)0x0) {
    sVar2 = strlen(*(char **)(param_1 + 0x20));
    pcVar3 = (char *)xmalloc(sVar2 + 1);
    pcVar3 = strcpy(pcVar3,*(char **)(param_1 + 0x20));
  }
  *(char **)(puVar1 + 8) = pcVar3;
  pcVar3 = (char *)0x0;
  if (*(char **)(param_1 + 0x28) != (char *)0x0) {
    sVar2 = strlen(*(char **)(param_1 + 0x28));
    pcVar3 = (char *)xmalloc(sVar2 + 1);
    pcVar3 = strcpy(pcVar3,*(char **)(param_1 + 0x28));
  }
  *(char **)(puVar1 + 10) = pcVar3;
  pcVar3 = (char *)0x0;
  if (*(char **)(param_1 + 0x30) != (char *)0x0) {
    sVar2 = strlen(*(char **)(param_1 + 0x30));
    pcVar3 = (char *)xmalloc(sVar2 + 1);
    pcVar3 = strcpy(pcVar3,*(char **)(param_1 + 0x30));
  }
  *(char **)(puVar1 + 0xc) = pcVar3;
  pcVar3 = (char *)0x0;
  if (*(char **)(param_1 + 0x38) != (char *)0x0) {
    sVar2 = strlen(*(char **)(param_1 + 0x38));
    pcVar3 = (char *)xmalloc(sVar2 + 1);
    pcVar3 = strcpy(pcVar3,*(char **)(param_1 + 0x38));
  }
  *(char **)(puVar1 + 0xe) = pcVar3;
  pcVar3 = (char *)0x0;
  if (*(char **)(param_1 + 0x40) != (char *)0x0) {
    sVar2 = strlen(*(char **)(param_1 + 0x40));
    pcVar3 = (char *)xmalloc(sVar2 + 1);
    pcVar3 = strcpy(pcVar3,*(char **)(param_1 + 0x40));
  }
  *(char **)(puVar1 + 0x10) = pcVar3;
  pcVar3 = (char *)0x0;
  if (*(char **)(param_1 + 0x48) != (char *)0x0) {
    sVar2 = strlen(*(char **)(param_1 + 0x48));
    pcVar3 = (char *)xmalloc(sVar2 + 1);
    pcVar3 = strcpy(pcVar3,*(char **)(param_1 + 0x48));
  }
  *(char **)(puVar1 + 0x12) = pcVar3;
  pcVar3 = (char *)0x0;
  if (*(char **)(param_1 + 0x50) != (char *)0x0) {
    sVar2 = strlen(*(char **)(param_1 + 0x50));
    pcVar3 = (char *)xmalloc(sVar2 + 1);
    pcVar3 = strcpy(pcVar3,*(char **)(param_1 + 0x50));
  }
  *(char **)(puVar1 + 0x14) = pcVar3;
  return puVar1;
}

