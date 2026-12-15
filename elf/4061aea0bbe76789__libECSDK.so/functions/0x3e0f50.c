// 功能：功能未能确认。
// rea decompile_all
// name: std::__copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>
// address: 0x3e0f50
// body: available
// range: 0x3e0f50-0x3e10af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long std::__copy_streambufs_eof<wchar_t, std::char_traits<wchar_t> >(std::wstreambuf*,
   std::wstreambuf*, bool&) */

long std::__copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>
               (wstreambuf *param_1,wstreambuf *param_2,bool *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  piVar1 = *(int **)(param_1 + 0x10);
  piVar2 = *(int **)(param_1 + 0x18);
  *param_3 = true;
  if (piVar1 < piVar2) {
    iVar3 = *piVar1;
  }
  else {
    iVar3 = (**(code **)(*(long *)param_1 + 0x48))();
  }
  lVar6 = 0;
  do {
    while( true ) {
      if (iVar3 == -1) {
        return lVar6;
      }
      lVar5 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10);
      if (lVar5 < 5) break;
      lVar5 = lVar5 >> 2;
      lVar4 = (**(code **)(*(long *)param_2 + 0x60))(param_2,*(long *)(param_1 + 0x10),lVar5);
      lVar6 = lVar6 + lVar4;
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + lVar4 * 4;
      if (lVar4 < lVar5) {
LAB_003e1070:
        *param_3 = false;
        return lVar6;
      }
LAB_003e1024:
      iVar3 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
    }
    piVar1 = *(int **)(param_2 + 0x28);
    if (piVar1 < *(int **)(param_2 + 0x30)) {
      *piVar1 = iVar3;
      *(int **)(param_2 + 0x28) = piVar1 + 1;
    }
    else {
      iVar3 = (**(code **)(*(long *)param_2 + 0x68))(param_2,iVar3);
      if (iVar3 == -1) goto LAB_003e1070;
    }
    piVar1 = *(int **)(param_1 + 0x10);
    lVar6 = lVar6 + 1;
    if (piVar1 < *(int **)(param_1 + 0x18)) {
      iVar3 = *piVar1;
      *(int **)(param_1 + 0x10) = piVar1 + 1;
    }
    else {
      iVar3 = (**(code **)(*(long *)param_1 + 0x50))(param_1);
    }
    if (iVar3 == -1) {
      return lVar6;
    }
    if (*(int **)(param_1 + 0x18) <= *(int **)(param_1 + 0x10)) goto LAB_003e1024;
    iVar3 = **(int **)(param_1 + 0x10);
  } while( true );
}

