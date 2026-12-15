// 功能：功能未能确认；可见对 CsrCmnListElementAddLast、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrAmCreateNewStreamElement
// address: 0x51001c
// body: available
// range: 0x51001c-0x51019b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmCreateNewStreamElement(long param_1,long param_2)

{
  byte bVar1;
  undefined2 uVar2;
  long lVar3;
  void *__dest;
  undefined8 uVar4;
  
  lVar3 = CsrCmnListElementAddLast(param_1 + 0x30,0x88);
  *(long *)(param_1 + 0x28) = lVar3;
  *(undefined8 *)(lVar3 + 0x18) = 0;
  *(undefined8 *)(lVar3 + 0x20) = 0;
  *(undefined2 *)(lVar3 + 0x28) = 0xffff;
  *(undefined2 *)(lVar3 + 0x2a) = 0xffff;
  *(undefined4 *)(lVar3 + 0x2c) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(lVar3 + 0x2e) = *(undefined4 *)(param_2 + 10);
  lVar3 = *(long *)(param_1 + 0x28);
  *(undefined4 *)(lVar3 + 0x32) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(lVar3 + 0x34) = *(undefined4 *)(param_2 + 0x1a);
  *(char *)(*(long *)(param_1 + 0x28) + 0x38) = *(char *)(param_2 + 0x1e) + *(char *)(param_2 + 0xe)
  ;
  lVar3 = *(long *)(param_1 + 0x28);
  *(undefined1 *)(lVar3 + 0x4b) = 0;
  *(undefined8 *)(lVar3 + 0x40) = 0;
  lVar3 = *(long *)(param_1 + 0x28);
  if (*(byte *)(lVar3 + 0x38) != 0) {
    __dest = (void *)CsrPmemAlloc((ulong)*(byte *)(lVar3 + 0x38) << 3);
    if (*(byte *)(param_2 + 0xe) == 0) {
      bVar1 = *(byte *)(param_2 + 0x1e);
    }
    else {
      memcpy(__dest,*(void **)(param_2 + 0x10),(ulong)*(byte *)(param_2 + 0xe) << 3);
      bVar1 = *(byte *)(param_2 + 0x1e);
    }
    if (bVar1 != 0) {
      memcpy((void *)((long)__dest + (ulong)*(byte *)(param_2 + 0xe) * 8),*(void **)(param_2 + 0x20)
             ,(ulong)bVar1 << 3);
    }
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    *(void **)(*(long *)(param_1 + 0x28) + 0x40) = __dest;
    CsrPmemFree(uVar4);
    *(undefined8 *)(param_2 + 0x10) = 0;
    CsrPmemFree(*(undefined8 *)(param_2 + 0x20));
    lVar3 = *(long *)(param_1 + 0x28);
    *(undefined8 *)(param_2 + 0x20) = 0;
  }
  *(undefined1 *)(lVar3 + 0x48) = 0;
  *(undefined1 *)(*(long *)(param_1 + 0x28) + 0x49) = 1;
  *(undefined1 *)(*(long *)(param_1 + 0x28) + 0x4a) = 1;
  CsrCmnListInit(*(long *)(param_1 + 0x28) + 0x58,0,0,0);
  *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x50) = 0;
  CsrAmCreateLinkOfSinksToAdd(param_1);
  *(undefined1 *)(*(long *)(param_1 + 0x28) + 0x14) = *(undefined1 *)(param_2 + 0x4a);
  lVar3 = *(long *)(param_1 + 0x28);
  uVar2 = *(undefined2 *)(param_2 + 0x48);
  *(undefined2 *)(lVar3 + 0x86) = *(undefined2 *)(param_2 + 2);
  *(undefined2 *)(lVar3 + 0x16) = uVar2;
  *(undefined2 *)(lVar3 + 0x84) = 0xffff;
  *(undefined2 *)(lVar3 + 0x80) = 0xffff;
  *(undefined2 *)(lVar3 + 0x82) = 0xffff;
  *(undefined4 *)(lVar3 + 0x10) = 0;
  return;
}

