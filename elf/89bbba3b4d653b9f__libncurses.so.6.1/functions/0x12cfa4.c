// 功能：功能未能确认；可见对 _nc_expand_try、_nc_remove_key 的调用。
// rea decompile_all
// name: keyok_sp
// address: 0x12cfa4
// body: available
// range: 0x12cfa4-0x12d0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int keyok_sp(long param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 local_4;
  
  if (((param_1 == 0) || (*(long *)(param_1 + 0x30) == 0)) || (param_2 < 0)) {
    iVar2 = -1;
  }
  else {
    iVar2 = -1;
    local_4 = 0;
    if (param_3 == '\0') {
      do {
        while( true ) {
          pvVar3 = (void *)_nc_expand_try(*(undefined8 *)(param_1 + 0x98),param_2,&local_4,0);
          if (pvVar3 == (void *)0x0) {
            return iVar2;
          }
          iVar1 = _nc_remove_key(param_1 + 0x98,param_2);
          if (iVar1 != 0) break;
          free(pvVar3);
        }
        iVar2 = _nc_add_to_try(param_1 + 0xa0,pvVar3,param_2);
        free(pvVar3);
        local_4 = 0;
      } while (iVar2 == 0);
    }
    else {
      do {
        while( true ) {
          pvVar3 = (void *)_nc_expand_try(*(undefined8 *)(param_1 + 0xa0),param_2,&local_4,0);
          if (pvVar3 == (void *)0x0) {
            return iVar2;
          }
          iVar1 = _nc_remove_key(param_1 + 0xa0,param_2);
          if (iVar1 != 0) break;
          free(pvVar3);
        }
        iVar2 = _nc_add_to_try(param_1 + 0x98,pvVar3,param_2);
        free(pvVar3);
        local_4 = 0;
      } while (iVar2 == 0);
    }
  }
  return iVar2;
}

