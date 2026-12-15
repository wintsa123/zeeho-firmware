// 功能：功能未能确认；可见对 OMSRconstruct、strncmp 的调用。
// rea decompile_all
// name: FUN_001016fc
// address: 0x1016fc
// body: available
// range: 0x1016fc-0x10187b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81e8434945e8a7f49e6e1283d86e5150d62dc607b22c32cfbff5d7d53bdf8bd5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001016fc(long *param_1,undefined8 *param_2,long *param_3)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *local_8;
  
  local_8 = (char *)*param_1;
  iVar1 = OMSRconstruct(param_3,1);
  pcVar4 = local_8;
  if (iVar1 == 0) {
    iVar1 = strncmp(local_8,":omuxsock:",10);
    if (iVar1 == 0) {
      local_8 = pcVar4 + 10;
      pvVar2 = calloc(1,0x88);
      if (pvVar2 == (void *)0x0) {
        iVar1 = -6;
      }
      else {
        *(undefined4 *)((long)pvVar2 + 0x10) = 0xffffffff;
        if (pcVar4[9] == ';') {
          local_8 = pcVar4 + 9;
        }
        if (((DAT_00113370 == 0) ||
            (pcVar4 = *(char **)(DAT_00113370 + 8), *(char **)(DAT_00113370 + 8) == (char *)0x0)) &&
           (pcVar4 = DAT_00113378, DAT_00113378 == (char *)0x0)) {
          pcVar4 = "RSYSLOG_TraditionalForwardFormat";
        }
        uVar3 = cflineParseTemplateName(&local_8,*param_3,0,0,pcVar4);
        iVar1 = (int)uVar3;
        if (iVar1 == 0) {
          if (DAT_00113380 == 0) {
            iVar1 = -0x876;
            (*DAT_001130d8)(uVar3,0xfffff78a,"No output socket configured for omuxsock\n");
          }
          else {
            *(long *)((long)pvVar2 + 8) = DAT_00113380;
            DAT_00113380 = 0;
          }
        }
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
    *param_1 = (long)local_8;
  }
  else {
    if (*param_3 != 0) {
      OMSRdestruct();
      *param_3 = 0;
    }
    if (pvVar2 != (void *)0x0) {
      FUN_001016bc(pvVar2);
    }
  }
  return iVar1;
}

