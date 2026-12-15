// 功能：功能未能确认；根据 *(undefined1 *)(param_2 + 9) 分派处理分支。
// rea decompile_all
// name: FUN_00468cd0
// address: 0x468cd0
// body: available
// range: 0x468cd0-0x468e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00468cd0(long param_1,long param_2)

{
  char cVar1;
  char *pcVar2;
  
  switch(*(undefined1 *)(param_2 + 9)) {
  case 0:
    pcVar2 = "ISOCHRONOUS";
    break;
  case 1:
    pcVar2 = "INTERRUPT";
    break;
  case 2:
    pcVar2 = "CONTROL";
    break;
  case 3:
    pcVar2 = "BULK";
    break;
  default:
    pcVar2 = " ?";
  }
  (**(code **)(param_1 + 0x98))(param_1,pcVar2);
  cVar1 = *(char *)(param_2 + 8);
  if (cVar1 == 'E') {
    pcVar2 = " ERROR";
  }
  else if (cVar1 == 'S') {
    pcVar2 = " SUBMIT";
  }
  else if (cVar1 == 'C') {
    pcVar2 = " COMPLETE";
  }
  else {
    pcVar2 = " ?";
  }
  (**(code **)(param_1 + 0x98))(param_1,pcVar2);
  cVar1 = *(char *)(param_2 + 8);
  if (3 < *(byte *)(param_2 + 9)) goto LAB_00468df4;
  switch(*(byte *)(param_2 + 9)) {
  default:
    if (cVar1 != 'E') {
      if (cVar1 == 'S') goto LAB_00468e38;
      if (cVar1 != 'C') goto LAB_00468df4;
    }
LAB_00468de4:
    pcVar2 = " from";
    break;
  case 1:
    if (cVar1 != 'E') {
      if (cVar1 == 'S') goto LAB_00468de4;
      if (cVar1 != 'C') goto LAB_00468df4;
    }
LAB_00468e38:
    pcVar2 = " to";
  }
  (**(code **)(param_1 + 0x98))(param_1,pcVar2);
LAB_00468df4:
                    /* WARNING: Could not recover jumptable at 0x00468e1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))
            (param_1," %d:%d:%d",*(undefined2 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xb),
             *(byte *)(param_2 + 10) & 0x7f);
  return;
}

