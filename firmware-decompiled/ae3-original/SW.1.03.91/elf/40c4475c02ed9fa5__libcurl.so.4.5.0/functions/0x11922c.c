// 功能：功能未能确认；函数体调用了 FUN_00134138、FUN_00133744。
// rea decompile_all
// name: FUN_0011922c
// address: 0x11922c
// body: available
// range: 0x11922c-0x11930f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011922c(long param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  
  *param_2 = 0;
  if ((*(char *)(param_1 + 0x39a) == '\0') || ((*(byte *)(param_1 + 0x39d) >> 4 & 1) == 0)) {
    if ((*(byte *)(param_1 + 0x39d) >> 4 & 1) == 0) {
      iVar2 = FUN_00134138(param_1,0);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (((*(int *)(param_1 + 0x178) != 2) || (*(char *)(param_1 + 0x398) != '\0')) &&
         ((((*(ushort *)(param_1 + 0x39c) ^ 0xffff) & 0x4020) != 0 ||
          (cVar1 = FUN_00133744(param_1), cVar1 == '\0')))) {
        pcVar3 = *(code **)(*(long *)(param_1 + 0x3c0) + 0x28);
        if (pcVar3 == (code *)0x0) {
          *param_2 = 1;
        }
        else {
          iVar2 = (*pcVar3)(param_1,param_2);
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        *(byte *)(param_1 + 0x39d) = *(byte *)(param_1 + 0x39d) | 0x10;
        return 0;
      }
    }
  }
  else if (*(long *)(*(long *)(param_1 + 0x3c0) + 0x30) == 0) {
    *param_2 = 1;
  }
  return 0;
}

