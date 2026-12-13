// 功能：功能未能确认；函数体调用了 FUN_003214b0。
// rea decompile_all
// name: FUN_003350a8
// address: 0x3350a8
// body: available
// range: 0x3350a8-0x33519f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003350a8(long param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar5 = "";
  pcVar6 = *(char **)(param_1 + 0x28);
  pcVar1 = "";
  if (*(char *)(param_1 + 0x5a) != '\0') {
    pcVar1 = "#HttpOnly_";
  }
  if (*(char *)(param_1 + 0x40) == '\0') {
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "unknown";
      pcVar7 = "FALSE";
    }
    else {
      pcVar7 = "FALSE";
    }
  }
  else {
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "unknown";
    }
    else if (*pcVar6 != '.') {
      pcVar5 = ".";
      pcVar7 = "TRUE";
      goto LAB_0033510c;
    }
    pcVar5 = "";
    pcVar7 = "TRUE";
  }
LAB_0033510c:
  puVar2 = &DAT_003ec588;
  if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_1 + 0x18);
  }
  pcVar3 = "FALSE";
  if (*(char *)(param_1 + 0x58) != '\0') {
    pcVar3 = "TRUE";
  }
  pcVar4 = "";
  if (*(char **)(param_1 + 0x10) != (char *)0x0) {
    pcVar4 = *(char **)(param_1 + 0x10);
  }
  FUN_003214b0("%s%s%s\t%s\t%s\t%s\t%ld\t%s\t%s",pcVar1,pcVar5,pcVar6,pcVar7,puVar2,pcVar3,
               *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 8),pcVar4);
  return;
}

