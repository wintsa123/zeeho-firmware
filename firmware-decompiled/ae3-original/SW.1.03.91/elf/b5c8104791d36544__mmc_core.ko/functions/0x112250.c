// 功能：功能未能确认；可见对 _mcount、strlen 的调用。
// rea decompile_all
// name: mmc_gpio_alloc
// address: 0x112250
// body: available
// range: 0x112250-0x112303 inclusive
// range: 0x112308-0x112323 inclusive
// range: 0x112328-0x11234f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mmc_gpio_alloc(long *param_1)

{
  size_t param1;
  char *pcVar1;
  size_t sVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  
  _mcount();
  lVar5 = *param_1;
  pcVar1 = *(char **)(lVar5 + 0x50);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = *(char **)(lVar5 + 0x10);
  }
  sVar2 = strlen(pcVar1);
  param1 = sVar2 + 4;
  lVar5 = devm_kmalloc(lVar5,(sVar2 + 0x18) * 2,0x24080c0);
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  pcVar1 = (char *)(lVar5 + 0x28);
  lVar3 = *param_1;
  *(char **)(lVar5 + 0x20) = pcVar1 + param1;
  pcVar4 = *(char **)(lVar3 + 0x50);
  if (pcVar4 == (char *)0x0) {
    snprintf(pcVar1,param1,"%s cd",*(char **)(lVar3 + 0x10));
    lVar3 = *param_1;
    pcVar1 = *(char **)(lVar5 + 0x20);
    pcVar4 = *(char **)(lVar3 + 0x50);
  }
  else {
    snprintf(pcVar1,param1,"%s cd",pcVar4);
    lVar3 = *param_1;
    pcVar1 = *(char **)(lVar5 + 0x20);
    pcVar4 = *(char **)(lVar3 + 0x50);
  }
  if (pcVar4 == (char *)0x0) {
    pcVar4 = *(char **)(lVar3 + 0x10);
  }
  snprintf(pcVar1,param1,"%s ro",pcVar4);
  param_1[0x88] = lVar5;
  *(undefined4 *)(param_1 + 0x87) = 0xffffffea;
  return 0;
}

