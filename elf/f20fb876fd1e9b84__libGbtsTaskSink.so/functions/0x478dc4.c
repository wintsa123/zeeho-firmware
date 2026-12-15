// 功能：从输入缓冲区逐字段反序列化 CsrBtGattScanReq 消息。
// rea decompile_all
// name: CsrBtGattScanReqDes
// address: 0x478dc4
// body: available
// range: 0x478dc4-0x478fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * CsrBtGattScanReqDes(undefined8 param_1)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 local_8;
  
  local_8 = 0;
  puVar5 = (undefined8 *)CsrPmemAlloc(0x28);
  puVar5[4] = 0;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  CsrUint16Des(puVar5,param_1,&local_8);
  CsrUint32Des((long)puVar5 + 4,param_1,&local_8);
  CsrUint8Des(puVar5 + 1,param_1,&local_8);
  CsrUint8Des((long)puVar5 + 9,param_1,&local_8);
  CsrUint8Des((long)puVar5 + 10,param_1,&local_8);
  CsrMemCpyDes(puVar5 + 2,param_1,&local_8,8);
  CsrUint8Des(puVar5 + 3,param_1,&local_8);
  CsrMemCpyDes(puVar5 + 4,param_1,&local_8,8);
  bVar2 = *(byte *)((long)puVar5 + 10);
  if (bVar2 == 0) {
    bVar2 = *(byte *)(puVar5 + 3);
    puVar5[2] = 0;
  }
  else {
    pvVar6 = (void *)CsrPmemAlloc(((ulong)((uint)bVar2 * 4 - (uint)bVar2) & 0x3fffffff) << 2);
    pvVar6 = memset(pvVar6,0,(ulong)((uint)*(byte *)((long)puVar5 + 10) * 3) << 2);
    puVar5[2] = pvVar6;
    CsrMemCpyDes(pvVar6,param_1,&local_8,(ulong)*(byte *)((long)puVar5 + 10) * 0xc);
    bVar2 = *(byte *)(puVar5 + 3);
  }
  if (bVar2 == 0) {
    puVar5[4] = 0;
  }
  else {
    pvVar6 = (void *)CsrPmemAlloc((ulong)bVar2 << 4);
    pvVar6 = memset(pvVar6,0,(ulong)*(byte *)(puVar5 + 3) << 4);
    puVar5[4] = pvVar6;
    if (*(char *)(puVar5 + 3) != '\0') {
      uVar9 = 0;
      while( true ) {
        lVar4 = uVar9 * 0x10;
        CsrUint8Des((void *)((long)pvVar6 + lVar4),param_1,&local_8);
        CsrUint8Des(puVar5[4] + lVar4 + 1,param_1,&local_8);
        CsrUint8Des(puVar5[4] + lVar4 + 2,param_1,&local_8);
        lVar10 = puVar5[4];
        cVar3 = *(char *)(lVar10 + lVar4 + 2);
        if (cVar3 != '\0') {
          uVar7 = CsrPmemAlloc(cVar3);
          lVar8 = puVar5[4];
          *(undefined8 *)(lVar10 + lVar4 + 8) = uVar7;
          CsrMemCpyDes(*(undefined8 *)(lVar8 + lVar4 + 8),param_1,&local_8,
                       *(undefined1 *)(lVar8 + lVar4 + 2));
        }
        uVar1 = (int)uVar9 + 1;
        uVar9 = (ulong)(byte)uVar1;
        if ((uint)*(byte *)(puVar5 + 3) <= (uVar1 & 0xff)) break;
        pvVar6 = (void *)puVar5[4];
      }
    }
  }
  return puVar5;
}

