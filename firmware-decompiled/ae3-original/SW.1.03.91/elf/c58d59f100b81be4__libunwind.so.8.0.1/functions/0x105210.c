// 功能：功能未能确认；可见对 _Uaarch64_get_accessors 的调用。
// rea decompile_all
// name: FUN_00105210
// address: 0x105210
// body: available
// range: 0x105210-0x1052fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00105210(long param_1,char *param_2,char *param_3,long *param_4)

{
  int iVar1;
  char **ppcVar2;
  long *plVar3;
  undefined8 extraout_x8;
  char *local_20;
  char *local_18;
  long local_10;
  long local_8;
  
  local_20 = param_3;
  local_18 = param_2;
  _Uaarch64_get_accessors(*(undefined8 *)(param_1 + 8));
  ppcVar2 = &local_20;
  iVar1 = FUN_001050e8(ppcVar2,&local_10);
  if (((local_10 == 2) && (-1 < iVar1)) && (*local_20 == 'v')) {
    plVar3 = &local_8;
    local_20 = local_20 + 1;
    iVar1 = FUN_0010511c(ppcVar2,5,plVar3);
    if ((-1 < iVar1) && (local_8 == 0)) {
      ppcVar2 = &local_18;
      iVar1 = FUN_001050e8(ppcVar2,extraout_x8);
      if ((((-1 < iVar1) && ((local_10 == 3 && (*local_18 == 'v')))) &&
          (local_18 = local_18 + 1, iVar1 = FUN_0010511c(ppcVar2,5,plVar3), -1 < iVar1)) &&
         (*local_18 == '\x06')) {
        *param_4 = local_8;
        return 1;
      }
    }
  }
  return 0;
}

