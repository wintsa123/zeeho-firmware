// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00104628
// address: 0x104628
// body: available
// range: 0x104628-0x10484b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104628(int *param_1)

{
  int iVar1;
  
  switch(param_1[0x10a]) {
  case 0:
    if (((*param_1 == 0) && (*(long *)(param_1 + 0x108) == 4)) &&
       (iVar1 = strncmp((char *)(param_1 + 1),"UABT",4), iVar1 == 0)) {
      *param_1 = 1;
    }
    else {
      *(undefined1 *)((long)param_1 + *(long *)(param_1 + 0x108) + 4) = 0;
      FUN_00105fdc(&DAT_00129aa8,param_1 + 1);
    }
    break;
  default:
    break;
  case 2:
    if (*param_1 == 1) {
      if ((*(long *)(param_1 + 0x108) == 2) && (*param_1 == 1)) {
        *(ushort *)(param_1 + 0x10b) = CONCAT11((char)param_1[1],*(undefined1 *)((long)param_1 + 5))
        ;
        FUN_00104d20(0,0);
        *param_1 = 2;
        FUN_00104d88(0,"RUNNING");
      }
    }
    else {
      FUN_00105fdc("[%-4s: %-10s] ",&DAT_00129ab8,&DAT_00129a70);
      FUN_00105fdc("Unexpected HELLO REPLY frame in stage %d\n",*param_1);
    }
    break;
  case 3:
    if (*(long *)(param_1 + 0x102) != 0) {
      (**(code **)(param_1 + 0x102))(param_1 + 1,*(undefined8 *)(param_1 + 0x108));
    }
    break;
  case 4:
    if (*(long *)(param_1 + 0x104) != 0) {
      (**(code **)(param_1 + 0x104))(param_1 + 1,*(undefined8 *)(param_1 + 0x108));
    }
  }
  param_1[0x114] = 0;
  FUN_001049bc(param_1);
  return;
}

