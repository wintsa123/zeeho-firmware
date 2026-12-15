// 功能：从输入缓冲区逐字段反序列化 L2CA_AUTO_CONNECT_CFM_T 消息。
// rea decompile_all
// name: L2CA_AUTO_CONNECT_CFM_TDes
// address: 0x48c1b4
// body: available
// range: 0x48c1b4-0x48c56b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * L2CA_AUTO_CONNECT_CFM_TDes(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  ushort local_a;
  undefined8 local_8;
  
  local_8 = 0;
  puVar1 = (undefined8 *)CsrPmemAlloc(0x68);
  puVar1[0xc] = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  CsrUint16Des(puVar1,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 2,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 4,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 6,param_1,&local_8);
  CsrUint16Des(puVar1 + 1,param_1,&local_8);
  CsrUint32Des((long)puVar1 + 0xc,param_1,&local_8);
  CsrUint8Des(puVar1 + 2,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 0x12,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 0x14,param_1,&local_8);
  CsrUint16Des(&local_a,param_1,&local_8);
  *(uint *)(puVar1 + 3) = (uint)local_a;
  CsrUint16Des(puVar1 + 4,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 0x22,param_1,&local_8);
  CsrUint8Des((long)puVar1 + 0x24,param_1,&local_8);
  CsrMemCpyDes(puVar1 + 5,param_1,&local_8,8);
  CsrUint16Des(puVar1 + 6,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 0x32,param_1,&local_8);
  CsrMemCpyDes(puVar1 + 7,param_1,&local_8,8);
  CsrMemCpyDes(puVar1 + 8,param_1,&local_8,8);
  CsrUint8Des(puVar1 + 9,param_1,&local_8);
  CsrMemCpyDes(puVar1 + 10,param_1,&local_8,8);
  CsrUint16Des(puVar1 + 0xb,param_1,&local_8);
  CsrUint32Des(puVar1 + 0xc,param_1,&local_8);
  if (*(char *)((long)puVar1 + 0x24) == '\0') {
    puVar1[5] = 0;
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc(*(char *)((long)puVar1 + 0x24));
    pvVar3 = memset(pvVar3,0,(ulong)*(byte *)((long)puVar1 + 0x24));
    puVar1[5] = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_8,*(undefined1 *)((long)puVar1 + 0x24));
  }
  if (puVar1[7] != 0) {
    puVar2 = (undefined8 *)CsrPmemAlloc(0x18);
    puVar2[2] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar1[7] = puVar2;
    CsrUint8Des(puVar2,param_1,&local_8);
    CsrUint8Des(puVar1[7] + 1,param_1,&local_8);
    CsrUint32Des(puVar1[7] + 4,param_1,&local_8);
    CsrUint32Des(puVar1[7] + 8,param_1,&local_8);
    CsrUint32Des(puVar1[7] + 0xc,param_1,&local_8);
    CsrUint32Des(puVar1[7] + 0x10,param_1,&local_8);
    CsrUint32Des(puVar1[7] + 0x14,param_1,&local_8);
  }
  if (puVar1[8] != 0) {
    puVar2 = (undefined8 *)CsrPmemAlloc(10);
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 1) = 0;
    puVar1[8] = puVar2;
    CsrUint8Des(puVar2,param_1,&local_8);
    CsrUint8Des(puVar1[8] + 1,param_1,&local_8);
    CsrUint8Des(puVar1[8] + 2,param_1,&local_8);
    CsrUint16Des(puVar1[8] + 4,param_1,&local_8);
    CsrUint16Des(puVar1[8] + 6,param_1,&local_8);
    CsrUint16Des(puVar1[8] + 8,param_1,&local_8);
  }
  if (puVar1[10] != 0) {
    puVar2 = (undefined8 *)CsrPmemAlloc(0x10);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar1[10] = puVar2;
    CsrUint8Des(puVar2,param_1,&local_8);
    CsrUint8Des(puVar1[10] + 1,param_1,&local_8);
    CsrUint16Des(puVar1[10] + 2,param_1,&local_8);
    CsrUint32Des(puVar1[10] + 4,param_1,&local_8);
    CsrUint32Des(puVar1[10] + 8,param_1,&local_8);
    CsrUint32Des(puVar1[10] + 0xc,param_1,&local_8);
  }
  return puVar1;
}

