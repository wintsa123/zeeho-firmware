// 功能：功能未能确认；可见对 CsrPmemAlloc、memcpy 的调用。
// rea decompile_all
// name: CsrBtCmEirAddServiceRecord
// address: 0x3eaca4
// body: available
// range: 0x3eaca4-0x3eae1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmEirAddServiceRecord(long param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  void *__dest;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  
  lVar6 = *(long *)(param_1 + 0x118);
  if (*(long *)(lVar6 + 0x38) == 0) {
    return;
  }
  uVar3 = *(ushort *)(lVar6 + 0x10);
  uVar2 = uVar3 & 0x3f;
  if ((uVar3 & 0x3f) == 0) {
    uVar1 = *(short *)(lVar6 + 0x30) + 6;
    uVar7 = (uint)uVar1;
    uVar4 = (uint)uVar1;
    if (uVar1 <= uVar2) {
LAB_003eacec:
      uVar7 = uVar4;
      __dest = *(void **)(lVar6 + 8);
      goto LAB_003eacf4;
    }
  }
  else {
    uVar1 = *(short *)(lVar6 + 0x30) + 6;
    uVar7 = (uint)uVar1;
    uVar4 = uVar7;
    if ((uint)uVar1 <= (0x40 - uVar2 & 0xff)) goto LAB_003eacec;
  }
  uVar2 = uVar3 + uVar7;
  __dest = (void *)CsrPmemAlloc((ulong)((uint)((uVar2 & 0x3f) != 0) + (uVar2 >> 6)) << 6);
  if (*(void **)(lVar6 + 8) != (void *)0x0) {
    memcpy(__dest,*(void **)(lVar6 + 8),(ulong)uVar3);
    CsrPmemFree(*(undefined8 *)(lVar6 + 8));
  }
  *(void **)(lVar6 + 8) = __dest;
LAB_003eacf4:
  *(char *)((long)__dest + (ulong)uVar3) = (char)uVar7;
  uVar5 = (ulong)(ushort)(uVar3 + 2);
  *(char *)(*(long *)(lVar6 + 8) + (ulong)uVar3 + 1) = (char)(uVar7 >> 8);
  *(char *)(*(long *)(lVar6 + 8) + uVar5) = (char)param_2;
  *(char *)(*(long *)(lVar6 + 8) + uVar5 + 1) = (char)((uint)param_2 >> 8);
  *(char *)(*(long *)(lVar6 + 8) + uVar5 + 2) = (char)((uint)param_2 >> 0x10);
  *(char *)(*(long *)(lVar6 + 8) + uVar5 + 3) = (char)((uint)param_2 >> 0x18);
  memcpy((void *)(*(long *)(lVar6 + 8) + (ulong)(ushort)(uVar3 + 6)),*(void **)(lVar6 + 0x38),
         (ulong)*(ushort *)(lVar6 + 0x30));
  *(short *)(lVar6 + 0x10) = (short)uVar7 + *(short *)(lVar6 + 0x10);
  CsrPmemFree(*(undefined8 *)(lVar6 + 0x38));
  *(undefined8 *)(lVar6 + 0x38) = 0;
  *(undefined2 *)(lVar6 + 0x30) = 0;
  if (*(char *)(lVar6 + 0x40) != '\0') {
    CsrBtCmEirUpdateManufacturerDataReqSend(CSR_BT_CM_IFACEQUEUE,0,0,0);
    *(undefined1 *)(lVar6 + 0x40) = 0;
  }
  return;
}

