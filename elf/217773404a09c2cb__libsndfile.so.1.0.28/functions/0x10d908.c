// 功能：功能未能确认；根据 *piVar5 分派处理分支。
// rea decompile_all
// name: FUN_0010d908
// address: 0x10d908
// body: available
// range: 0x10d908-0x10da93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010d908(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int local_4008;
  undefined1 auStack_4004 [16388];
  
  iVar4 = 0;
  piVar5 = (int *)(param_1 + 0x2d60);
  memset(&local_4008,0,0x4004);
  do {
    if (*piVar5 == 0) break;
    if ((piVar5[1] == param_2) && (lVar2 = FUN_0013d968(param_1), lVar2 != 0)) {
      switch(*piVar5) {
      case 1:
        pcVar3 = "title";
        break;
      case 2:
        pcVar3 = "copyright";
        break;
      case 3:
        pcVar3 = "software";
        break;
      case 4:
        pcVar3 = "artist";
        break;
      case 5:
        pcVar3 = "comment";
        break;
      case 6:
        pcVar3 = "date";
        break;
      case 7:
        pcVar3 = "album";
        break;
      case 8:
        pcVar3 = "license";
        break;
      case 9:
        pcVar3 = "tracknumber";
        break;
      default:
        goto switchD_0010d9b0_caseD_a;
      case 0x10:
        pcVar3 = "genre";
      }
      iVar1 = FUN_0010d6f8(&local_4008,pcVar3,lVar2);
      iVar4 = iVar4 + iVar1;
    }
switchD_0010d9b0_caseD_a:
    piVar5 = piVar5 + 4;
  } while (piVar5 != (int *)(param_1 + 0x2f60));
  if ((iVar4 != 0) && (local_4008 != 0)) {
    FUN_0012bc80(param_1,"Em84b",0x6f666e69,(long)(local_4008 + 4),iVar4,auStack_4004,
                 (long)local_4008);
  }
  return;
}

