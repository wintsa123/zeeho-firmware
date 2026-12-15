// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: menu_request_by_name
// address: 0x104bdc
// body: available
// range: 0x104bdc-0x104c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int menu_request_by_name(char *param_1)

{
  byte bVar1;
  int iVar2;
  size_t __n;
  __int32_t **pp_Var3;
  int *piVar4;
  long lVar5;
  byte local_10 [16];
  
  if ((param_1 != (char *)0x0) && (__n = strlen(param_1), __n != 0)) {
    if (0xe < __n) {
      __n = 0xe;
    }
    memcpy(local_10,param_1,__n);
    local_10[__n] = 0;
    for (lVar5 = 0; bVar1 = local_10[lVar5], bVar1 != 0; lVar5 = lVar5 + 1) {
      pp_Var3 = __ctype_toupper_loc();
      local_10[lVar5] = (byte)(*pp_Var3)[bVar1];
    }
    lVar5 = 0;
    do {
      iVar2 = strcmp("LEFT_ITEM" + lVar5 * 0xe,(char *)local_10);
      if (iVar2 == 0) {
        return (int)lVar5 + 0x200;
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x11);
  }
  piVar4 = __errno_location();
  *piVar4 = -9;
  return -9;
}

