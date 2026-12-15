// 功能：从输入缓冲区逐字段反序列化 CsrBtCmLeAdvertiseReq 消息。
// rea decompile_all
// name: CsrBtCmLeAdvertiseReqDes
// address: 0x43b838
// body: available
// range: 0x43b838-0x43ba63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * CsrBtCmLeAdvertiseReqDes(undefined8 param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 local_8;
  
  local_8 = 0;
  puVar2 = (undefined8 *)CsrPmemAlloc(0x40);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  CsrUint16Des(puVar2,param_1,&local_8);
  CsrUint16Des((long)puVar2 + 2,param_1,&local_8);
  CsrUint16Des((long)puVar2 + 4,param_1,&local_8);
  CsrUint8Des((long)puVar2 + 6,param_1,&local_8);
  CsrUint8Des((long)puVar2 + 7,param_1,&local_8);
  CsrUint8Des(puVar2 + 1,param_1,&local_8);
  CsrMemCpyDes(puVar2 + 2,param_1,&local_8,8);
  CsrUint8Des(puVar2 + 3,param_1,&local_8);
  CsrMemCpyDes(puVar2 + 4,param_1,&local_8,8);
  CsrUint16Des(puVar2 + 5,param_1,&local_8);
  CsrUint16Des((long)puVar2 + 0x2a,param_1,&local_8);
  CsrUint8Des((long)puVar2 + 0x2c,param_1,&local_8);
  CsrUint8Des((long)puVar2 + 0x2d,param_1,&local_8);
  CsrUint8Des((long)puVar2 + 0x2e,param_1,&local_8);
  CsrUint16Des(puVar2 + 6,param_1,&local_8);
  CsrMemCpyDes(puVar2 + 7,param_1,&local_8,8);
  if (*(char *)(puVar2 + 1) == '\0') {
    cVar1 = *(char *)(puVar2 + 3);
    puVar2[2] = 0;
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc(*(char *)(puVar2 + 1));
    pvVar4 = memset(pvVar4,0,(ulong)*(byte *)(puVar2 + 1));
    puVar2[2] = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_8,*(undefined1 *)(puVar2 + 1));
    cVar1 = *(char *)(puVar2 + 3);
  }
  if (cVar1 == '\0') {
    puVar2[4] = 0;
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc(cVar1);
    pvVar4 = memset(pvVar4,0,(ulong)*(byte *)(puVar2 + 3));
    puVar2[4] = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_8,*(undefined1 *)(puVar2 + 3));
  }
  if (puVar2[7] != 0) {
    puVar3 = (undefined8 *)CsrPmemAlloc(0xc);
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    puVar2[7] = puVar3;
    CsrUint8Des(puVar3,param_1,&local_8);
    CsrUint32Des(puVar2[7] + 4,param_1,&local_8);
    CsrUint8Des(puVar2[7] + 8,param_1,&local_8);
    CsrUint16Des(puVar2[7] + 10,param_1,&local_8);
  }
  return puVar2;
}

