// 功能：功能未能确认；可见对 strncasecmp、strcasecmp 的调用。
// rea decompile_all
// name: FUN_004016b8
// address: 0x4016b8
// body: available
// range: 0x4016b8-0x4017c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c36bf6abeacdbcec1a5020fa298017ddaa3515d5dd574a7d71591ce80bba245
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004016b8(char *param_1,uint *param_2,int *param_3,int *param_4)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  
  iVar1 = strncasecmp("GPG_ERR_SOURCE_",param_1,0xf);
  if (iVar1 == 0) {
    if (*param_3 == 0) {
      uVar3 = 0;
      *param_3 = 1;
      do {
        lVar2 = FUN_0040149c(uVar3);
        if ((lVar2 != 0) && (iVar1 = strcasecmp(param_1 + 0xf,(char *)(lVar2 + 0xf)), iVar1 == 0)) {
LAB_00401734:
          *param_2 = *param_2 | uVar3;
          return 1;
        }
        uVar3 = uVar3 + 0x1000000;
      } while (uVar3 != 0x80000000);
    }
  }
  else {
    iVar1 = strncasecmp("GPG_ERR_",param_1,8);
    if ((iVar1 == 0) && (*param_4 == 0)) {
      uVar3 = 0;
      *param_4 = 1;
      do {
        lVar2 = FUN_004014ec(uVar3);
        if ((lVar2 != 0) && (iVar1 = strcasecmp(param_1 + 8,(char *)(lVar2 + 8)), iVar1 == 0))
        goto LAB_00401734;
        uVar3 = uVar3 + 1;
      } while (uVar3 != 0x10000);
    }
  }
  return 0;
}

