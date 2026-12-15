// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_001070f0
// address: 0x1070f0
// body: available
// range: 0x1070f0-0x107207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001070f0(long param_1,long param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  code *pcVar4;
  long local_8;
  
  pcVar4 = *(code **)(*(long *)(param_1 + 0x48) + 0x2088);
  if (pcVar4 == (code *)0x0) {
    piVar2 = __errno_location();
    iVar1 = -1;
    *piVar2 = 0x5f;
  }
  else {
    if ((*(byte *)(param_1 + 2) & 1) != 0) {
      iVar1 = FUN_00106228();
      if (iVar1 != 0) goto LAB_00107128;
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
    }
    local_8 = param_2;
    if (param_3 == 1) {
      local_8 = (param_2 + *(long *)(param_1 + 0x20)) -
                (*(long *)(param_1 + 0x18) + *(long *)(param_1 + 0x40));
    }
    iVar1 = (*pcVar4)(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x2050),&local_8,param_3);
    if (iVar1 != -1) {
      FUN_00106cd4(param_1);
      lVar3 = *(long *)(param_1 + 0x48);
      *(byte *)(lVar3 + 0x20b8) = *(byte *)(lVar3 + 0x20b8) & 0xfd;
      *(long *)(lVar3 + 0x2070) = local_8;
      return 0;
    }
  }
LAB_00107128:
  piVar2 = __errno_location();
  lVar3 = *(long *)(param_1 + 0x48);
  if (*piVar2 == 0x20) {
    *(byte *)(lVar3 + 0x20b8) = *(byte *)(lVar3 + 0x20b8) | 4;
  }
  *(byte *)(lVar3 + 0x20b8) = *(byte *)(lVar3 + 0x20b8) | 1;
  return iVar1;
}

