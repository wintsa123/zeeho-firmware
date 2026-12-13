// 功能：功能未能确认；可见对 CsrBtUtilBllGetDataPointerEx、CsrBtUtilBllCreateNewEntry 的调用。
// rea decompile_all
// name: FUN_00504c04
// address: 0x504c04
// body: available
// range: 0x504c04-0x504dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00504c04(undefined8 param_1,undefined2 *param_2,long param_3,short param_4,short param_5,
                 char param_6)

{
  undefined8 uVar1;
  char cVar2;
  code *pcVar3;
  uint uVar4;
  undefined2 local_2;
  
  pcVar3 = *(code **)(param_2 + 4);
  if (pcVar3 == (code *)0x0) {
    if ((param_4 == 0) && (param_5 == 0xc)) {
      if (*(long *)(param_2 + 8) == 0) {
        uVar4 = *(uint *)(param_3 + 0x14);
      }
      else {
        uVar4 = (uint)*(ushort *)(*(long *)(param_3 + 0x40) + (ulong)*(uint *)(param_3 + 0x14) * 2);
      }
      uVar1 = CsrBtUtilBllGetDataPointerEx(*(undefined8 *)(param_3 + 0x50),uVar4,&local_2);
      uVar1 = CsrBtUtilBllCreateNewEntry(0,uVar1,local_2);
      CsrBtUtilBllSetDataPointerEx(*(undefined8 *)(param_3 + 0x50),uVar4,0,0);
      (**(code **)(param_2 + 0x10))
                (param_1,*(undefined1 *)(param_3 + 0x26),*(undefined4 *)(param_3 + 0x28),
                 *(undefined8 *)(param_3 + 4),*(undefined2 *)(param_3 + 0x1e),
                 *(undefined1 *)(param_3 + 0x2d),*(undefined8 *)(param_3 + 0x30),
                 *(undefined2 *)(param_3 + 0x38),0,0xc,uVar1);
    }
    else {
      cVar2 = *(char *)(param_3 + 0x26);
      if ((cVar2 != -1) && (*(char *)(param_3 + 0x2e) != '\0')) {
        CsrBtCmUnRegisterReqSend(cVar2);
        cVar2 = *(char *)(param_3 + 0x26);
      }
      (**(code **)(param_2 + 0x10))
                (param_1,cVar2,0,*(undefined8 *)(param_3 + 4),0,0,*(undefined8 *)(param_3 + 0x30),
                 *(undefined2 *)(param_3 + 0x38),param_4,param_5,0);
    }
    if (param_6 != '\0') {
      if (*(char *)(param_2 + 0x14) == '\0') {
        CsrBtCmSdcReleaseResourcesReq_struct
                  (*param_2,*(undefined8 *)(param_3 + 4),*(undefined1 *)(param_3 + 0x26));
        CsrBtCmPutMessageDownstream();
      }
      else {
        CsrBtCmSdcReleaseResourcesReq_struct(*param_2,*(undefined8 *)(param_3 + 4));
        CsrBtCmPutMessageDownstream();
      }
    }
  }
  else if ((param_4 == 0) && (param_5 == 0xc)) {
    (*pcVar3)(param_1,*(undefined8 *)(param_3 + 0x50));
    *(undefined8 *)(param_3 + 0x50) = 0;
  }
  else {
    (*pcVar3)(param_1,0,*(undefined8 *)(param_3 + 4));
  }
  FUN_005047b8(param_2,param_3);
  return;
}

