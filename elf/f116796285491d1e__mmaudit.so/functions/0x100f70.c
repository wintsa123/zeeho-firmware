// 功能：功能未能确认；可见对 OMSRconstruct、strncmp 的调用。
// rea decompile_all
// name: FUN_00100f70
// address: 0x100f70
// body: available
// range: 0x100f70-0x10108f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 80c8ce38bb041cf0dce8558c7e185d9eaec0c0f6628e0ed3d0f94c099cc54191
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00100f70(long *param_1,undefined8 *param_2,long *param_3)

{
  char *pcVar1;
  int iVar2;
  void *pvVar3;
  char *local_8;
  
  local_8 = (char *)*param_1;
  iVar2 = OMSRconstruct(param_3,1);
  pcVar1 = local_8;
  if (iVar2 == 0) {
    iVar2 = strncmp(local_8,":mmaudit:",9);
    if (iVar2 == 0) {
      local_8 = pcVar1 + 9;
      pvVar3 = calloc(1,4);
      if (pvVar3 == (void *)0x0) {
        iVar2 = -6;
      }
      else {
        if (pcVar1[8] == ';') {
          local_8 = pcVar1 + 8;
        }
        iVar2 = cflineParseTemplateName(&local_8,*param_3,0,4,"RSYSLOG_FileFormat");
      }
    }
    else {
      pvVar3 = (void *)0x0;
      iVar2 = -0x7d1;
    }
  }
  else {
    pvVar3 = (void *)0x0;
  }
  if ((iVar2 == 0 || iVar2 == -0x88a) || (iVar2 == -0x7d7)) {
    *param_2 = pvVar3;
    *param_1 = (long)local_8;
  }
  else {
    if (*param_3 != 0) {
      OMSRdestruct();
      *param_3 = 0;
    }
    if (pvVar3 != (void *)0x0) {
      FUN_00100f04(pvVar3);
    }
  }
  return iVar2;
}

