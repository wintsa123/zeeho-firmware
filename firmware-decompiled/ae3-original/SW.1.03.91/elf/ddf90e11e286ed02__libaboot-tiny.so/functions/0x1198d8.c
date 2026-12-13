// 功能：功能未能确认；根据 cVar2 分派处理分支。
// rea decompile_all
// name: FUN_001198d8
// address: 0x1198d8
// body: available
// range: 0x1198d8-0x119a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001198d8(long param_1,ulong param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong local_8;
  
  lVar3 = DAT_00151048;
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    cVar2 = *(char *)(param_1 + local_8);
    iVar1 = *(int *)(lVar3 + 0x418);
    if (iVar1 == 1) {
      if (cVar2 == '}') {
        *(undefined4 *)(lVar3 + 0x418) = 2;
      }
      else if (cVar2 == '~') {
        if (*(long *)(lVar3 + 0x420) != 0) {
          FUN_00104628(lVar3);
        }
      }
      else {
        FUN_001048e8(lVar3,cVar2);
      }
    }
    else if (iVar1 == 0) {
      if (cVar2 == '~') {
        FUN_001049bc(lVar3);
        *(undefined4 *)(lVar3 + 0x418) = 1;
      }
    }
    else if (iVar1 == 2) {
      switch(cVar2) {
      case ' ':
        *(undefined4 *)(lVar3 + 0x428) = 0;
        break;
      case '!':
        *(undefined4 *)(lVar3 + 0x428) = 1;
        break;
      case '\"':
        *(undefined4 *)(lVar3 + 0x428) = 2;
        break;
      case '#':
        *(undefined4 *)(lVar3 + 0x428) = 3;
        break;
      case '$':
        *(undefined4 *)(lVar3 + 0x428) = 4;
        break;
      case '%':
        *(undefined4 *)(lVar3 + 0x428) = 5;
        break;
      case ']':
        FUN_001048e8(lVar3,0x7d);
        break;
      case '^':
        FUN_001048e8(lVar3,0x7e);
      }
      *(undefined4 *)(lVar3 + 0x418) = 1;
    }
  }
  return;
}

