// 功能：功能未能确认；可见对 OMSRconstruct、cflineParseFileName 的调用。
// rea decompile_all
// name: FUN_0044828c
// address: 0x44828c
// body: available
// range: 0x44828c-0x4483a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044828c(long *param_1,undefined8 *param_2,long *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 *local_8;
  
  local_8 = (undefined8 *)0x0;
  pcVar5 = (char *)*param_1;
  if (*pcVar5 == '|') {
    iVar2 = FUN_00447e0c(&local_8);
    if (iVar2 == 0) {
      iVar2 = OMSRconstruct(param_3,1);
      puVar1 = local_8;
      if (iVar2 == 0) {
        pvVar3 = malloc(0x200);
        *puVar1 = pvVar3;
        if (pvVar3 == (void *)0x0) {
          iVar2 = -6;
        }
        else {
          pcVar5 = pcVar5 + 1;
          if ((DAT_0048b7f0 == 0) || (pcVar4 = *(char **)(DAT_0048b7f0 + 8), pcVar4 == (char *)0x0))
          {
            pcVar4 = "RSYSLOG_FileFormat";
          }
          iVar2 = cflineParseFileName(pcVar5,*local_8,*param_3,0,0,pcVar4);
        }
      }
      if ((iVar2 == 0 || iVar2 == -0x88a) || (iVar2 == -0x7d7)) {
        *param_2 = local_8;
        *param_1 = (long)pcVar5;
      }
      else {
        if (*param_3 != 0) {
          OMSRdestruct();
          *param_3 = 0;
        }
        if (local_8 != (undefined8 *)0x0) {
          FUN_00448080();
        }
      }
    }
  }
  else {
    iVar2 = -0x7d1;
  }
  return iVar2;
}

