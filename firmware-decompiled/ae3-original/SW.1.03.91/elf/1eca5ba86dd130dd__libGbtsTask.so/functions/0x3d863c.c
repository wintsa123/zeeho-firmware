// 功能：功能未能确认；可见对 CsrBtUtilSdpCreateServiceClassIdList、CsrBtUtilSdpCreateUint16Uint16 的调用。
// rea decompile_all
// name: CsrBtSdRegisterDiServiceRecordV13
// address: 0x3d863c
// body: available
// range: 0x3d863c-0x3d89f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSdRegisterDiServiceRecordV13
               (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined1 param_5,undefined2 param_6,long param_7,short param_8,long param_9,
               short param_10,long param_11,short param_12)

{
  short sVar1;
  ushort uVar2;
  void *__dest;
  undefined2 *puVar3;
  undefined2 local_66;
  ushort local_64;
  ushort local_62;
  ushort local_60;
  ushort local_5e;
  ushort local_5c;
  ushort local_5a;
  ushort local_58;
  ushort local_56;
  ushort local_54;
  ushort local_52;
  void *local_50;
  void *local_48;
  void *local_40;
  void *local_38;
  void *local_30;
  void *local_28;
  void *local_20;
  void *local_18;
  void *local_10;
  void *local_8;
  
  local_66 = 0x1200;
  local_18 = (void *)0x0;
  local_10 = (void *)0x0;
  local_8 = (void *)0x0;
  local_56 = 0;
  local_54 = 0;
  local_52 = 0;
  CsrBtUtilSdpCreateServiceClassIdList(&local_50,&local_64,1,&local_66);
  CsrBtUtilSdpCreateUint16Uint16(0x200,0x103,&local_48,&local_62);
  CsrBtUtilSdpCreateUint16Uint16(0x201,param_2,&local_40,&local_60);
  CsrBtUtilSdpCreateUint16Uint16(0x202,param_3,&local_38,&local_5e);
  CsrBtUtilSdpCreateUint16Uint16(0x203,param_4,&local_30,&local_5c);
  CsrBtUtilSdpCreateUint16Boolean(0x204,param_5,&local_28,&local_5a);
  CsrBtUtilSdpCreateUint16Uint16(0x205,param_6,&local_20,&local_58);
  if ((param_7 != 0) && (param_8 != 0)) {
    CsrBtUtilSdpCreateUint16String(&local_18,&local_56,0x101,param_7,param_8,0x20);
  }
  CsrPmemFree(param_7);
  if ((param_9 != 0) && (param_10 != 0)) {
    CsrBtUtilSdpCreateUint16String(&local_10,&local_54,0xb,param_9,param_10,0x40);
  }
  CsrPmemFree(param_9);
  if ((param_11 != 0) && (param_12 != 0)) {
    CsrBtUtilSdpCreateUint16String(&local_8,&local_52,10,param_11,param_12,0x40);
  }
  CsrPmemFree(param_11);
  sVar1 = local_62 + local_64 + local_5e + local_60 + local_5a + local_5c + local_56 + local_58 +
          local_52 + local_54 + 8;
  __dest = (void *)CsrPmemAlloc(sVar1);
  memcpy(__dest,local_50,(ulong)local_64);
  CsrPmemFree(local_50);
  *(undefined8 *)((long)__dest + (ulong)local_64) = 0x210190335050009;
  memcpy((void *)((long)__dest + (ulong)(ushort)(local_64 + 8)),local_48,(ulong)local_62);
  CsrPmemFree(local_48);
  uVar2 = local_64 + 8 + local_62;
  memcpy((void *)((long)__dest + (ulong)uVar2),local_40,(ulong)local_60);
  CsrPmemFree(local_40);
  uVar2 = uVar2 + local_60;
  memcpy((void *)((long)__dest + (ulong)uVar2),local_38,(ulong)local_5e);
  CsrPmemFree(local_38);
  uVar2 = uVar2 + local_5e;
  memcpy((void *)((long)__dest + (ulong)uVar2),local_30,(ulong)local_5c);
  CsrPmemFree(local_30);
  uVar2 = uVar2 + local_5c;
  memcpy((void *)((long)__dest + (ulong)uVar2),local_28,(ulong)local_5a);
  CsrPmemFree(local_28);
  uVar2 = uVar2 + local_5a;
  memcpy((void *)((long)__dest + (ulong)uVar2),local_20,(ulong)local_58);
  CsrPmemFree(local_20);
  uVar2 = uVar2 + local_58;
  if (local_10 != (void *)0x0) {
    memcpy((void *)((long)__dest + (ulong)uVar2),local_10,(ulong)local_54);
    uVar2 = uVar2 + local_54;
  }
  CsrPmemFree(local_10);
  if (local_18 != (void *)0x0) {
    memcpy((void *)((long)__dest + (ulong)uVar2),local_18,(ulong)local_56);
    uVar2 = uVar2 + local_56;
  }
  CsrPmemFree(local_18);
  if (local_8 != (void *)0x0) {
    memcpy((void *)((long)__dest + (ulong)uVar2),local_8,(ulong)local_52);
  }
  CsrPmemFree(local_8);
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  puVar3[1] = param_1;
  puVar3[4] = sVar1;
  *puVar3 = 10;
  *(void **)(puVar3 + 8) = __dest;
  *(undefined4 *)(puVar3 + 2) = 0;
  CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar3);
  return;
}

