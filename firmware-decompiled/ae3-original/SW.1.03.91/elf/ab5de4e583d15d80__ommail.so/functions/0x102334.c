// 功能：功能未能确认；可见对 strncmp、calloc 的调用。
// rea decompile_all
// name: FUN_00102334
// address: 0x102334
// body: available
// range: 0x102334-0x102537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a70c51fb59585830cfb00dd779392dd559d6508c52152208bba30e8826ae2c22
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00102334(long *param_1,undefined8 *param_2,long *param_3)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  char *pcVar4;
  char *local_8;
  
  pcVar4 = (char *)*param_1;
  local_8 = pcVar4;
  iVar1 = strncmp(pcVar4,":ommail:",8);
  if (iVar1 == 0) {
    local_8 = pcVar4 + 8;
    pvVar2 = calloc(1,0x38);
    if (pvVar2 == (void *)0x0) {
      iVar1 = -6;
    }
    else {
      *(undefined8 *)((long)pvVar2 + 8) = 0;
      if (DAT_00113480 == (char *)0x0) {
        iVar1 = -0x818;
        (*DAT_001133c0)(0,0xfffff7e8,"no sender address given - specify $ActionMailFrom");
      }
      else if (DAT_00113468 == 0) {
        iVar1 = -0x817;
        (*DAT_001133c0)(0,0xfffff7e9,"no recipient address given - specify $ActionMailTo");
      }
      else {
        pcVar4 = strdup(DAT_00113480);
        *(char **)((long)pvVar2 + 0x28) = pcVar4;
        *(long *)((long)pvVar2 + 0x30) = DAT_00113468;
        DAT_00113468 = 0;
        if (DAT_00113488 == (char *)0x0) {
          iVar1 = OMSRconstruct(param_3,1);
        }
        else {
          iVar1 = OMSRconstruct(param_3,2);
          if (iVar1 != 0) goto LAB_001023cc;
          *(undefined1 *)((long)pvVar2 + 0x11) = 1;
          lVar3 = *param_3;
          pcVar4 = strdup(DAT_00113488);
          iVar1 = OMSRsetEntry(lVar3,1,pcVar4,0);
        }
        if (iVar1 == 0) {
          if (DAT_00113470 != (char *)0x0) {
            pcVar4 = strdup(DAT_00113470);
            *(char **)((long)pvVar2 + 0x18) = pcVar4;
          }
          if (DAT_00113478 != (char *)0x0) {
            pcVar4 = strdup(DAT_00113478);
            *(char **)((long)pvVar2 + 0x20) = pcVar4;
          }
          lVar3 = *param_3;
          *(char *)((long)pvVar2 + 0x12) = (char)DAT_00113490;
          iVar1 = cflineParseTemplateName(&local_8,lVar3,0,0,"RSYSLOG_FileFormat");
        }
      }
    }
  }
  else {
    pvVar2 = (void *)0x0;
    iVar1 = -0x7d1;
  }
LAB_001023cc:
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
      FUN_00101470(pvVar2);
    }
  }
  return iVar1;
}

