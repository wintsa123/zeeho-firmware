// 功能：从输入缓冲区逐字段反序列化 RFC_CLIENT_CONNECT_REQ_T 消息。
// rea decompile_all
// name: RFC_CLIENT_CONNECT_REQ_TDes
// address: 0x4a187c
// body: available
// range: 0x4a187c-0x4a1a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * RFC_CLIENT_CONNECT_REQ_TDes(undefined8 param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 local_8;
  
  local_8 = 0;
  puVar1 = (undefined8 *)CsrPmemAlloc(0x30);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  CsrUint16Des(puVar1,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 2,param_1,&local_8);
  CsrUint32Des((long)puVar1 + 4,param_1,&local_8);
  CsrUint8Des(puVar1 + 1,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 10,param_1,&local_8);
  CsrUint8Des((long)puVar1 + 0xc,param_1,&local_8);
  CsrUint8Des((long)puVar1 + 0xd,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 0xe,param_1,&local_8);
  CsrUint16Des(puVar1 + 2,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 0x12,param_1,&local_8);
  CsrUint8Des((long)puVar1 + 0x14,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 0x16,param_1,&local_8);
  CsrUint16Des(puVar1 + 3,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 0x1a,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 0x1c,param_1,&local_8);
  CsrMemCpyDes(puVar1 + 4,param_1,&local_8,8);
  CsrUint8Des(puVar1 + 5,param_1,&local_8);
  CsrUint8Des((long)puVar1 + 0x29,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 0x2a,param_1,&local_8);
  if (*(ushort *)((long)puVar1 + 0x1c) == 0) {
    puVar1[4] = 0;
    return puVar1;
  }
  pvVar2 = (void *)CsrPmemAlloc((ulong)*(ushort *)((long)puVar1 + 0x1c) << 1);
  pvVar2 = memset(pvVar2,0,(ulong)*(ushort *)((long)puVar1 + 0x1c) << 1);
  puVar1[4] = pvVar2;
  CsrMemCpyDes(pvVar2,param_1,&local_8,(ulong)*(ushort *)((long)puVar1 + 0x1c) << 1);
  return puVar1;
}

