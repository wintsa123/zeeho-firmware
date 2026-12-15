// 功能：功能未能确认；可见对 L2CA_DisconnectReq、CsrSchedTimerSet 的调用。
// rea decompile_all
// name: FUN_00415778
// address: 0x415778
// body: available
// range: 0x415778-0x4158ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00415778(short param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong local_10;
  ulong local_8;
  
  plVar5 = (long *)DAT_00726420;
  while( true ) {
    if (plVar5 == (long *)0x0) {
      return;
    }
    if (*(short *)(plVar5 + 2) == param_1) break;
    plVar5 = (long *)*plVar5;
  }
  bVar1 = *(byte *)((long)plVar5 + 0x19);
  *(byte *)((long)plVar5 + 0x19) = bVar1 & 0xe0 | bVar1 & 7 | ((bVar1 >> 3 & 3) + 3) * '\b' & 0x18;
  if ((bVar1 >> 3 & 3) == 0) {
    if ((*(byte *)(plVar5 + 3) >> 5 & 1) != 0) {
      FUN_00415408(0xeeee,plVar5);
    }
    *(undefined4 *)(plVar5 + 4) = 0;
    *(byte *)((long)plVar5 + 0x19) = *(byte *)((long)plVar5 + 0x19) | 2;
    L2CA_DisconnectReq(*(undefined2 *)(plVar5 + 2));
    return;
  }
  uVar3 = CsrSchedTimerSet(10000000,FUN_00415778,param_1,0);
  *(undefined4 *)(plVar5 + 4) = uVar3;
  local_8 = local_8 & 0xffffffffffffff00;
  uVar4 = CsrMblkMallocCreateMeta(&local_10,7,&local_8,1);
  local_8 = local_10;
  CsrBtWriteUint8Val(&local_8,1);
  CsrBtWriteUint8Val(&local_8,1);
  CsrBtWriteUint8Val(&local_8,2);
  bVar1 = *(byte *)((long)plVar5 + 0x14);
  DAT_00726462 = 0x1116;
  if (((bVar1 >> 1 & 1) == 0) && (DAT_00726462 = 0x1117, (bVar1 & 4) == 0)) {
    DAT_00726462 = 0x1115;
  }
  DAT_00726428 = 0x1116;
  if (((bVar1 >> 5 & 1) == 0) && (DAT_00726428 = 0x1117, (bVar1 & 0x40) == 0)) {
    DAT_00726428 = 0x1115;
  }
  CsrBtWriteUint16Val(&local_8);
  CsrBtWriteUint16Val(&local_8,DAT_00726428);
  cVar2 = FUN_0041551c(uVar4,plVar5);
  if (cVar2 == '\0') {
    CsrMblkDestroy(uVar4);
    return;
  }
  return;
}

