// 功能：功能未能确认；可见对 OMSRconstruct、strncmp 的调用。
// rea decompile_all
// name: FUN_00100d4c
// address: 0x100d4c
// body: available
// range: 0x100d4c-0x100e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 03dcd4f06b0014b5ad3a4f0798ce0dfab9f584864699b0c4b67f3ff44238b8cb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00100d4c(long *param_1,undefined8 *param_2,long *param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char *local_8;
  
  local_8 = (char *)*param_1;
  iVar3 = OMSRconstruct(param_3,1);
  pcVar2 = local_8;
  if (iVar3 == 0) {
    iVar3 = strncmp(local_8,":omstdout:",10);
    if (iVar3 == 0) {
      local_8 = pcVar2 + 10;
      piVar4 = calloc(1,8);
      if (piVar4 == (int *)0x0) {
        iVar3 = -6;
      }
      else {
        if (pcVar2[9] == ';') {
          local_8 = pcVar2 + 9;
        }
        uVar5 = 0;
        if (DAT_001120f0 != 0) {
          uVar5 = 2;
        }
        iVar3 = cflineParseTemplateName(&local_8,*param_3,0,uVar5,"RSYSLOG_FileFormat");
        iVar1 = DAT_001120f4;
        if (iVar3 == 0) {
          *piVar4 = DAT_001120f0;
          piVar4[1] = iVar1;
        }
      }
    }
    else {
      piVar4 = (int *)0x0;
      iVar3 = -0x7d1;
    }
  }
  else {
    piVar4 = (int *)0x0;
  }
  if ((iVar3 == 0 || iVar3 == -0x88a) || (iVar3 == -0x7d7)) {
    *param_2 = piVar4;
    *param_1 = (long)local_8;
  }
  else {
    if (*param_3 != 0) {
      OMSRdestruct();
      *param_3 = 0;
    }
    if (piVar4 != (int *)0x0) {
      FUN_00100ce0(piVar4);
    }
  }
  return iVar3;
}

