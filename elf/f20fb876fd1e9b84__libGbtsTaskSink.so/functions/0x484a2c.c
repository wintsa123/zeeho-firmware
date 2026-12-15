// 功能：从输入缓冲区逐字段反序列化 CsrBtHiddActivateReq 消息。
// rea decompile_all
// name: CsrBtHiddActivateReqDes
// address: 0x484a2c
// body: available
// range: 0x484a2c-0x484ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * CsrBtHiddActivateReqDes(undefined8 param_1)

{
  byte bVar1;
  short sVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 local_8;
  
  local_8 = 0;
  puVar3 = (undefined8 *)CsrPmemAlloc(0x48);
  puVar3[8] = 0;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  CsrUint16Des(puVar3,param_1,&local_8);
  CsrUint16Des((long)puVar3 + 2,param_1,&local_8);
  CsrUint8Des((long)puVar3 + 4,param_1,&local_8);
  CsrMemCpyDes(puVar3 + 1,param_1,&local_8);
  CsrUint8Des(puVar3 + 2,param_1,&local_8);
  CsrMemCpyDes(puVar3 + 3,param_1,&local_8,8);
  CsrUint16Des(puVar3 + 4,param_1,&local_8);
  CsrUint32Des((long)puVar3 + 0x24,param_1,&local_8);
  CsrUint8Des(puVar3 + 5,param_1,&local_8);
  CsrUint16Des((long)puVar3 + 0x2a,param_1,&local_8);
  CsrUint16Des((long)puVar3 + 0x2c,param_1,&local_8);
  CsrMemCpyDes(puVar3 + 6,param_1,&local_8,8);
  CsrUint16Des(puVar3 + 7,param_1,&local_8);
  CsrMemCpyDes(puVar3 + 8,param_1,&local_8,8);
  bVar1 = *(byte *)((long)puVar3 + 4);
  if (bVar1 == 0) {
    bVar1 = *(byte *)(puVar3 + 2);
    puVar3[1] = 0;
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc(((ulong)((uint)bVar1 * 4 - (uint)bVar1) & 0x1fffffff) << 3);
    pvVar4 = memset(pvVar4,0,(ulong)((uint)*(byte *)((long)puVar3 + 4) * 3) << 3);
    puVar3[1] = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_8,(ulong)*(byte *)((long)puVar3 + 4) * 0x18);
    bVar1 = *(byte *)(puVar3 + 2);
  }
  if (bVar1 == 0) {
    sVar2 = *(short *)((long)puVar3 + 0x2c);
    puVar3[3] = 0;
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc((ulong)((uint)bVar1 * 3) << 3);
    pvVar4 = memset(pvVar4,0,(ulong)((uint)*(byte *)(puVar3 + 2) * 3) << 3);
    puVar3[3] = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_8,(ulong)*(byte *)(puVar3 + 2) * 0x18);
    sVar2 = *(short *)((long)puVar3 + 0x2c);
  }
  if (sVar2 == 0) {
    sVar2 = *(short *)(puVar3 + 7);
    puVar3[6] = 0;
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc(sVar2);
    pvVar4 = memset(pvVar4,0,(ulong)*(ushort *)((long)puVar3 + 0x2c));
    puVar3[6] = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_8,*(undefined2 *)((long)puVar3 + 0x2c));
    sVar2 = *(short *)(puVar3 + 7);
  }
  if (sVar2 == 0) {
    puVar3[8] = 0;
    return puVar3;
  }
  pvVar4 = (void *)CsrPmemAlloc(sVar2);
  pvVar4 = memset(pvVar4,0,(ulong)*(ushort *)(puVar3 + 7));
  puVar3[8] = pvVar4;
  CsrMemCpyDes(pvVar4,param_1,&local_8,*(undefined2 *)(puVar3 + 7));
  return puVar3;
}

