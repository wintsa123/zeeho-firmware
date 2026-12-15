// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_0047b208
// address: 0x47b208
// body: available
// range: 0x47b208-0x47b27b inclusive
// range: 0x47b280-0x47b2ab inclusive
// range: 0x47b2b0-0x47b2ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0047b208(ulong param_1,char *param_2,uint param_3,int param_4)

{
  ulong uVar1;
  ulong uVar2;
  char *pcVar3;
  
  if (param_4 == 0) {
    pcVar3 = "0123456789abcdefghijklmnopqrstuvwxyz";
  }
  else {
    pcVar3 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  }
  if (param_3 == 10) {
    do {
      uVar2 = param_1 / 10;
      param_2 = param_2 + -1;
      *param_2 = pcVar3[param_1 % 10];
      param_1 = uVar2;
    } while (uVar2 != 0);
    return param_2;
  }
  if (param_3 == 0x10) {
    do {
      uVar2 = param_1 >> 4;
      param_2[-1] = pcVar3[param_1 & 0xf];
      if (uVar2 == 0) {
        return param_2 + -1;
      }
      param_1 = param_1 >> 8;
      param_2 = param_2 + -2;
      *param_2 = pcVar3[uVar2 & 0xf];
    } while (param_1 != 0);
  }
  else if (param_3 == 8) {
    do {
      uVar2 = param_1 >> 3;
      param_2[-1] = pcVar3[param_1 & 7];
      if (uVar2 == 0) {
        return param_2 + -1;
      }
      param_1 = param_1 >> 6;
      param_2 = param_2 + -2;
      *param_2 = pcVar3[uVar2 & 7];
    } while (param_1 != 0);
  }
  else {
    uVar2 = (ulong)param_3;
    do {
      uVar1 = 0;
      if (uVar2 != 0) {
        uVar1 = param_1 / uVar2;
      }
      param_2 = param_2 + -1;
      *param_2 = pcVar3[param_1 - uVar1 * uVar2];
      param_1 = uVar1;
    } while (uVar1 != 0);
  }
  return param_2;
}

