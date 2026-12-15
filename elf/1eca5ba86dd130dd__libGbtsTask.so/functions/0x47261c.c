// 功能：从输入缓冲区逐字段反序列化 DM_SYNC_CONNECT_REQ_T 消息。
// rea decompile_all
// name: DM_SYNC_CONNECT_REQ_TDes
// address: 0x47261c
// body: available
// range: 0x47261c-0x47277b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long DM_SYNC_CONNECT_REQ_TDes(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_8;
  
  local_8 = 0;
  lVar1 = CsrPmemAlloc(0x20);
  CsrUint16Des(lVar1,param_1,&local_8);
  CsrUint16Des(lVar1 + 2,param_1,&local_8);
  CsrUint16Des(lVar1 + 4,param_1,&local_8);
  CsrUint32Des(lVar1 + 8,param_1,&local_8);
  CsrUint8Des(lVar1 + 0xc,param_1,&local_8);
  CsrUint16Des(lVar1 + 0xe,param_1,&local_8);
  CsrUint16Des(lVar1 + 0x10,param_1,&local_8);
  if (*(ushort *)(lVar1 + 0x10) == 0) {
    uVar2 = CsrPmemAlloc(0x10);
    *(undefined8 *)(lVar1 + 0x18) = uVar2;
    CsrUint16Des(uVar2,param_1,&local_8);
    CsrUint16Des(*(long *)(lVar1 + 0x18) + 2,param_1,&local_8);
    CsrUint16Des(*(long *)(lVar1 + 0x18) + 4,param_1,&local_8);
    CsrUint16Des(*(long *)(lVar1 + 0x18) + 6,param_1,&local_8);
    CsrUint32Des(*(long *)(lVar1 + 0x18) + 8,param_1,&local_8);
    CsrUint32Des(*(long *)(lVar1 + 0x18) + 0xc,param_1,&local_8);
    return lVar1;
  }
  uVar2 = CsrPmemAlloc((ulong)*(ushort *)(lVar1 + 0x10) << 1);
  *(undefined8 *)(lVar1 + 0x18) = uVar2;
  CsrMemCpyDes(uVar2,param_1,&local_8,((ulong)*(ushort *)(lVar1 + 0x10) & 0x7fff) << 1);
  return lVar1;
}

