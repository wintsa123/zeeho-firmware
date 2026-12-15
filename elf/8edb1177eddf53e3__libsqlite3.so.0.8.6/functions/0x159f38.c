// 功能：功能未能确认；检查条件 param_2 == 2。
// rea decompile_all
// name: FUN_00159f38
// address: 0x159f38
// body: available
// range: 0x159f38-0x15a04b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00159f38(undefined8 *param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  
  bVar1 = *(byte *)((long)param_1 + 9);
  if (((*(char *)((long)param_1 + 0x13) == '\0') || (param_2 == 4 || param_2 == 2)) &&
     (param_2 != bVar1)) {
    *(char *)((long)param_1 + 9) = (char)param_2;
    if (((*(char *)(param_1 + 1) == '\0') && ((bVar1 & 5) == 1)) &&
       (uVar3 = param_2 & 1, (param_2 & 1) == 0)) {
      FUN_00112adc(param_1[10]);
      if (*(byte *)((long)param_1 + 0x15) < 2) {
        cVar2 = *(char *)((long)param_1 + 0x14);
        if (cVar2 == '\0') {
          uVar3 = FUN_00159ae8(param_1);
        }
        if (*(char *)((long)param_1 + 0x14) == '\x01') {
          uVar3 = FUN_0012ab4c(param_1,2);
        }
        if (uVar3 == 0) {
          FUN_00112bbc(*param_1,param_1[0x1b],0);
        }
        if (uVar3 == 0 && cVar2 == '\x01') {
          FUN_001140f4(param_1,1);
        }
        else if (cVar2 == '\0') {
          FUN_0012832c(param_1);
        }
      }
      else {
        FUN_00112bbc(*param_1,param_1[0x1b],0);
      }
    }
    else if (param_2 == 2) {
      FUN_00112adc(param_1[10]);
    }
  }
  return *(undefined1 *)((long)param_1 + 9);
}

