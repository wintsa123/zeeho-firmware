// 功能：功能未能确认；可见对 OMSRconstruct、calloc 的调用。
// rea decompile_all
// name: FUN_004415bc
// address: 0x4415bc
// body: available
// range: 0x4415bc-0x4416bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004415bc(long *param_1,undefined8 *param_2,long *param_3)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  
  pcVar3 = (char *)*param_1;
  iVar1 = OMSRconstruct(param_3,1);
  if (iVar1 == 0) {
    if (*pcVar3 == '^') {
      pvVar2 = calloc(1,200);
      if (pvVar2 == (void *)0x0) {
        iVar1 = -6;
      }
      else {
        dbgprintf("exec\n");
        pcVar3 = pcVar3 + 1;
        iVar1 = cflineParseFileName(pcVar3,pvVar2,*param_3,0,0,"RSYSLOG_TraditionalFileFormat");
      }
    }
    else {
      pvVar2 = (void *)0x0;
      iVar1 = -0x7d1;
    }
  }
  else {
    pvVar2 = (void *)0x0;
  }
  if ((iVar1 == 0 || iVar1 == -0x88a) || (iVar1 == -0x7d7)) {
    *param_2 = pvVar2;
    *param_1 = (long)pcVar3;
  }
  else {
    if (*param_3 != 0) {
      OMSRdestruct();
      *param_3 = 0;
    }
    if (pvVar2 != (void *)0x0) {
      FUN_00441550(pvVar2);
    }
  }
  return iVar1;
}

