// 功能：功能未能确认；可见复制字符串的操作。
// rea decompile_all
// name: FUN_00405464
// address: 0x405464
// body: available
// range: 0x405464-0x40558b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00405464(char *param_1,long param_2)

{
  char *pcVar1;
  ulong uVar2;
  
  uVar2 = *(ulong *)(param_2 + 400);
  if (uVar2 == 5) {
    pcVar1 = "IDL";
LAB_004054c4:
    strcpy(param_1,pcVar1);
    return 3;
  }
  if (uVar2 < 6) {
    if (uVar2 == 2) {
      pcVar1 = "RR";
      goto LAB_0040552c;
    }
    if (uVar2 < 3) {
      if (uVar2 == 0) {
        pcVar1 = "TS";
LAB_0040552c:
        strcpy(param_1,pcVar1);
        return 2;
      }
      if (uVar2 == 1) {
        pcVar1 = "FF";
        goto LAB_0040552c;
      }
    }
    else {
      if (uVar2 == 3) {
        pcVar1 = "B";
        goto LAB_00405518;
      }
      if (uVar2 == 4) {
        pcVar1 = "ISO";
        goto LAB_004054c4;
      }
    }
  }
  else {
    if (uVar2 == 8) {
      pcVar1 = "#8";
      goto LAB_0040552c;
    }
    if (uVar2 < 9) {
      if (uVar2 == 6) {
        pcVar1 = "DLN";
        goto LAB_004054c4;
      }
      if (uVar2 == 7) {
        pcVar1 = "#7";
        goto LAB_0040552c;
      }
    }
    else {
      if (uVar2 == 9) {
        pcVar1 = "#9";
        goto LAB_0040552c;
      }
      if (uVar2 == 0xffffffffffffffff) {
        pcVar1 = "-";
        goto LAB_00405518;
      }
    }
  }
  pcVar1 = "?";
LAB_00405518:
  strcpy(param_1,pcVar1);
  return 1;
}

