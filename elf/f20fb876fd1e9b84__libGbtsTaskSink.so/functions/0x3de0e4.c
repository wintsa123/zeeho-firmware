// 功能：功能未能确认；可见对 CsrBtUtilBllCreateNewEntry、CsrBtSdInitDiServiceRecordV13Struct 的调用。
// rea decompile_all
// name: CsrBtSdExtractDiServiceRecordV13Data
// address: 0x3de0e4
// body: available
// range: 0x3de0e4-0x3de30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSdExtractDiServiceRecordV13Data(undefined8 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined2 local_e;
  int local_c;
  undefined8 local_8;
  
  uVar2 = CsrBtUtilBllCreateNewEntry(0,param_1,param_2);
  CsrBtSdInitDiServiceRecordV13Struct(param_3);
  cVar1 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(uVar2,0,0x200,&local_c);
  *param_3 = cVar1;
  if (cVar1 == '\x01') {
    *(short *)(param_3 + 2) = (short)local_c;
  }
  cVar1 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(uVar2,0,0x201,&local_c);
  param_3[4] = cVar1;
  if (cVar1 == '\x01') {
    *(short *)(param_3 + 6) = (short)local_c;
  }
  cVar1 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(uVar2,0,0x202,&local_c);
  param_3[8] = cVar1;
  if (cVar1 == '\x01') {
    *(short *)(param_3 + 10) = (short)local_c;
  }
  cVar1 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(uVar2,0,0x203,&local_c);
  param_3[0xc] = cVar1;
  if (cVar1 == '\x01') {
    *(short *)(param_3 + 0xe) = (short)local_c;
  }
  cVar1 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(uVar2,0,0x204,&local_c);
  param_3[0x10] = cVar1;
  if ((cVar1 == '\x01') && (local_c != 0)) {
    param_3[0x11] = '\x01';
  }
  cVar1 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(uVar2,0,0x205,&local_c);
  param_3[0x12] = cVar1;
  if (cVar1 == '\x01') {
    *(short *)(param_3 + 0x14) = (short)local_c;
  }
  cVar1 = CsrBtUtilSdrGetStringAttributeFromAttributeUuid(uVar2,0,0x101,&local_8,&local_e);
  param_3[0x22] = cVar1;
  if (cVar1 == '\x01') {
    *(undefined8 *)(param_3 + 0x28) = local_8;
    *(undefined2 *)(param_3 + 0x30) = local_e;
  }
  cVar1 = CsrBtUtilSdrGetStringAttributeFromAttributeUuid(uVar2,0,0xb,&local_8,&local_e);
  param_3[0x16] = cVar1;
  if (cVar1 == '\x01') {
    *(undefined8 *)(param_3 + 0x18) = local_8;
    *(undefined2 *)(param_3 + 0x20) = local_e;
  }
  cVar1 = CsrBtUtilSdrGetStringAttributeFromAttributeUuid(uVar2,0,10,&local_8,&local_e);
  param_3[0x32] = cVar1;
  if (cVar1 == '\x01') {
    *(undefined8 *)(param_3 + 0x38) = local_8;
    *(undefined2 *)(param_3 + 0x40) = local_e;
  }
  CsrPmemFree(uVar2);
  return;
}

