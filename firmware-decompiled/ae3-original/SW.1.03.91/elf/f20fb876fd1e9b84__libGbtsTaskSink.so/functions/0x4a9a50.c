// 功能：从输入缓冲区逐字段反序列化 CsrBtScReadDeviceRecordCfm 消息。
// rea decompile_all
// name: CsrBtScReadDeviceRecordCfmDes
// address: 0x4a9a50
// body: available
// range: 0x4a9a50-0x4a9bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * CsrBtScReadDeviceRecordCfmDes(undefined8 param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 local_8;
  
  local_8 = 0;
  puVar2 = (undefined8 *)CsrPmemAlloc(0x28);
  puVar2[4] = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  CsrUint16Des(puVar2,param_1,&local_8);
  CsrUint32Des((long)puVar2 + 4,param_1,&local_8);
  CsrUint32Des(puVar2 + 1,param_1,&local_8);
  CsrMemCpyDes(puVar2 + 2,param_1,&local_8,8);
  CsrUint32Des(puVar2 + 3,param_1,&local_8);
  CsrMemCpyDes(puVar2 + 4,param_1,&local_8,8);
  if (*(int *)(puVar2 + 1) == 0) {
    uVar1 = *(uint *)(puVar2 + 3);
    puVar2[2] = 0;
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc(((ulong)(uint)(*(int *)(puVar2 + 1) * 0x15) & 0x3fffffff) << 2);
    pvVar3 = memset(pvVar3,0,((ulong)(uint)(*(int *)(puVar2 + 1) * 0x15) & 0x3fffffff) << 2);
    puVar2[2] = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_8,(ulong)*(uint *)(puVar2 + 1) * 0x54);
    uVar1 = *(uint *)(puVar2 + 3);
  }
  if (uVar1 == 0) {
    puVar2[4] = 0;
    return puVar2;
  }
  pvVar3 = (void *)CsrPmemAlloc(((ulong)uVar1 & 0x1fffffff) << 3);
  pvVar3 = memset(pvVar3,0,((ulong)*(uint *)(puVar2 + 3) & 0x1fffffff) << 3);
  puVar2[4] = pvVar3;
  CsrMemCpyDes(pvVar3,param_1,&local_8,(ulong)*(uint *)(puVar2 + 3) << 3);
  return puVar2;
}

