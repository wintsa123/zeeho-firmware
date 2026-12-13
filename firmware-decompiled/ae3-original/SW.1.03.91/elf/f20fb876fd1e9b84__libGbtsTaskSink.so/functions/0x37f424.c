// 功能：功能未能确认；可见对 CsrBtObexUtilAddApplicationParametersHeaderField、strlen 的调用。
// rea decompile_all
// name: CsrBtMapcSetOwnerStatusReqHandler
// address: 0x37f424
// body: available
// range: 0x37f424-0x37f5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtMapcSetOwnerStatusReqHandler(long param_1,long param_2)

{
  undefined2 uVar1;
  size_t sVar2;
  char *pcVar3;
  undefined1 local_18 [8];
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined8 local_8;
  
  local_18[0] = *(undefined1 *)(param_2 + 2);
  local_10 = 0x150d;
  uStack_e = 0;
  uStack_c = 0;
  local_8 = 0;
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_8,0,0x1c,1,local_18);
  pcVar3 = *(char **)(param_2 + 8);
  if (pcVar3 != (char *)0x0) {
    sVar2 = strlen(pcVar3);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                      (&local_8,uVar1,0x1d,sVar2 & 0xffffffff,pcVar3);
  }
  pcVar3 = *(char **)(param_2 + 0x10);
  if (pcVar3 != (char *)0x0) {
    sVar2 = strlen(pcVar3);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                      (&local_8,uVar1,0x1e,sVar2 & 0xffffffff,pcVar3);
  }
  local_18[0] = *(undefined1 *)(param_2 + 0x18);
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_8,uVar1,0x21,1,local_18);
  pcVar3 = *(char **)(param_2 + 0x20);
  if (pcVar3 != (char *)0x0) {
    sVar2 = strlen(pcVar3);
    uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField
                      (&local_8,uVar1,0x22,sVar2 & 0xffffffff,pcVar3);
  }
  CsrPmemFree(*(undefined8 *)(param_2 + 8));
  CsrPmemFree(*(undefined8 *)(param_2 + 0x10));
  CsrPmemFree(*(undefined8 *)(param_2 + 0x20));
  ObexUtilPutRequestEx
            (*(undefined8 *)(param_1 + 0x38),&local_10,0,"x-bt/ownerStatus",0,0,uVar1,&local_8,0,0,
             FUN_0037b554,&LAB_0037c370);
  return;
}

