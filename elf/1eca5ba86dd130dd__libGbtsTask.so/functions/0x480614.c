// 功能：从输入缓冲区逐字段反序列化 CsrBtHidhConnectAcceptReq 消息。
// rea decompile_all
// name: CsrBtHidhConnectAcceptReqDes
// address: 0x480614
// body: available
// range: 0x480614-0x4808df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * CsrBtHidhConnectAcceptReqDes(undefined8 param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  short sVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 local_8;
  
  local_8 = 0;
  puVar4 = (undefined8 *)CsrPmemAlloc(0x60);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  puVar4[8] = 0;
  puVar4[9] = 0;
  puVar4[10] = 0;
  puVar4[0xb] = 0;
  puVar1 = puVar4 + 9;
  CsrUint16Des(puVar4,param_1,&local_8);
  CsrUint16Des((long)puVar4 + 2,param_1,&local_8);
  CsrUint8Des((long)puVar4 + 4,param_1,&local_8);
  CsrUint32Des(puVar4 + 1,param_1,&local_8);
  CsrUint8Des((long)puVar4 + 0xc,param_1,&local_8);
  CsrUint16Des((long)puVar4 + 0xe,param_1,&local_8);
  CsrUint16Des(puVar4 + 2,param_1,&local_8);
  CsrMemCpyDes(puVar4 + 3,param_1,&local_8,8);
  CsrUint8Des(puVar4 + 4,param_1,&local_8);
  CsrMemCpyDes(puVar4 + 5,param_1,&local_8,8);
  CsrUint8Des(puVar4 + 6,param_1,&local_8);
  CsrMemCpyDes(puVar4 + 7,param_1,&local_8,8);
  CsrUint8Des(puVar4 + 8,param_1,&local_8);
  CsrMemCpyDes(puVar1,param_1,&local_8,8);
  CsrUint16Des(puVar4 + 10,param_1,&local_8);
  CsrMemCpyDes(puVar4 + 0xb,param_1,&local_8,8);
  bVar2 = *(byte *)(puVar4 + 4);
  if (bVar2 == 0) {
    bVar2 = *(byte *)(puVar4 + 6);
    puVar4[3] = 0;
  }
  else {
    pvVar5 = (void *)CsrPmemAlloc(((ulong)((uint)bVar2 * 4 - (uint)bVar2) & 0x1fffffff) << 3);
    pvVar5 = memset(pvVar5,0,(ulong)((uint)*(byte *)(puVar4 + 4) * 3) << 3);
    puVar4[3] = pvVar5;
    CsrMemCpyDes(pvVar5,param_1,&local_8,(ulong)*(byte *)(puVar4 + 4) * 0x18);
    bVar2 = *(byte *)(puVar4 + 6);
  }
  if (bVar2 == 0) {
    bVar2 = *(byte *)(puVar4 + 8);
    puVar4[5] = 0;
  }
  else {
    pvVar5 = (void *)CsrPmemAlloc((ulong)((uint)bVar2 * 3) << 3);
    pvVar5 = memset(pvVar5,0,(ulong)((uint)*(byte *)(puVar4 + 6) * 3) << 3);
    puVar4[5] = pvVar5;
    CsrMemCpyDes(pvVar5,param_1,&local_8,(ulong)*(byte *)(puVar4 + 6) * 0x18);
    bVar2 = *(byte *)(puVar4 + 8);
  }
  if (bVar2 == 0) {
    puVar4[7] = 0;
    CsrCharStringDes(puVar1,param_1,&local_8);
    sVar3 = *(short *)(puVar4 + 10);
  }
  else {
    pvVar5 = (void *)CsrPmemAlloc((ulong)bVar2 << 4);
    pvVar5 = memset(pvVar5,0,(ulong)*(byte *)(puVar4 + 8) << 4);
    puVar4[7] = pvVar5;
    CsrMemCpyDes(pvVar5,param_1,&local_8,(ulong)*(byte *)(puVar4 + 8) << 4);
    CsrCharStringDes(puVar1,param_1,&local_8);
    sVar3 = *(short *)(puVar4 + 10);
  }
  if (sVar3 == 0) {
    puVar4[0xb] = 0;
    return puVar4;
  }
  pvVar5 = (void *)CsrPmemAlloc(sVar3);
  pvVar5 = memset(pvVar5,0,(ulong)*(ushort *)(puVar4 + 10));
  puVar4[0xb] = pvVar5;
  CsrMemCpyDes(pvVar5,param_1,&local_8,*(undefined2 *)(puVar4 + 10));
  return puVar4;
}

