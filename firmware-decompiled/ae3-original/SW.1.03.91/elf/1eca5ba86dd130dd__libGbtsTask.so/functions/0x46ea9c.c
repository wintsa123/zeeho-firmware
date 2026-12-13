// 功能：从输入缓冲区逐字段反序列化 CsrBtCmSmIoCapabilityRequestRes 消息。
// rea decompile_all
// name: CsrBtCmSmIoCapabilityRequestResDes
// address: 0x46ea9c
// body: available
// range: 0x46ea9c-0x46ec5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * CsrBtCmSmIoCapabilityRequestResDes(undefined8 param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  void *pvVar3;
  byte bVar4;
  byte bVar5;
  ulong uVar6;
  undefined8 local_8;
  
  local_8 = 0;
  puVar2 = (undefined8 *)CsrPmemAlloc(0x30);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  CsrUint16Des(puVar2,param_1,&local_8);
  CsrUint32Des((long)puVar2 + 4,param_1,&local_8);
  CsrUint8Des(puVar2 + 1,param_1,&local_8);
  CsrUint16Des((long)puVar2 + 10,param_1,&local_8);
  CsrUint8Des((long)puVar2 + 0xc,param_1,&local_8);
  CsrUint16Des(puVar2 + 2,param_1,&local_8);
  CsrUint8Des((long)puVar2 + 0x14,param_1,&local_8);
  CsrUint8Des((long)puVar2 + 0x15,param_1,&local_8);
  CsrUint8Des((long)puVar2 + 0x16,param_1,&local_8);
  CsrMemCpyDes(puVar2 + 3,param_1,&local_8,8);
  CsrMemCpyDes(puVar2 + 4,param_1,&local_8,8);
  CsrUint16Des(puVar2 + 5,param_1,&local_8);
  bVar1 = *(byte *)((long)puVar2 + 0x16);
  if ((bVar1 & 1) == 0) {
    if ((bVar1 >> 1 & 1) == 0) {
      return puVar2;
    }
    bVar4 = 0x10;
    bVar5 = 0x10;
LAB_0046ebd0:
    if (puVar2[3] == 0) goto LAB_0046ec08;
LAB_0046ebd8:
    uVar6 = (ulong)bVar5;
    pvVar3 = (void *)CsrPmemAlloc(uVar6);
    pvVar3 = memset(pvVar3,0,uVar6);
    puVar2[3] = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_8,uVar6);
  }
  else {
    bVar5 = 0x10;
    bVar4 = 0;
    if (*(int *)(puVar2 + 2) == 0) {
      bVar4 = 0x10;
    }
    if ((bVar1 >> 1 & 1) != 0) {
      bVar4 = bVar4 + 0x10;
      bVar5 = 0x20;
      goto LAB_0046ebd0;
    }
    if (puVar2[3] != 0) goto LAB_0046ebd8;
  }
  if (bVar4 == 0) {
    return puVar2;
  }
LAB_0046ec08:
  if (puVar2[4] != 0) {
    uVar6 = (ulong)bVar4;
    pvVar3 = (void *)CsrPmemAlloc(uVar6);
    pvVar3 = memset(pvVar3,0,uVar6);
    puVar2[4] = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_8,uVar6);
  }
  return puVar2;
}

