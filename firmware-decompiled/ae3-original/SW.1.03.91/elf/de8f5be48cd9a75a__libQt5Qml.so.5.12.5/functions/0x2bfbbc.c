// 功能：功能未能确认；可见对 QMetaObject::propertyCount、memcpy 的调用。
// rea decompile_all
// name: QQmlData::growBits
// address: 0x2bfbbc
// body: available
// range: 0x2bfbbc-0x2bfcc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlData::growBits(QObject*, int) */

void * QQmlData::growBits(QObject *param_1,int param_2)

{
  ulong uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  void *__dest;
  undefined8 *puVar6;
  ulong uVar7;
  QObject *__src;
  
  puVar6 = (undefined8 *)(ulong)(uint)param_2;
  if (*(short *)(param_1 + 2) == 2) {
    __src = param_1 + 8;
  }
  else {
    __src = *(QObject **)(param_1 + 8);
  }
  if (puVar6 == (undefined8 *)0x0) {
    uVar7 = 0;
  }
  else {
    lVar5 = FUN_001c05e8(puVar6,0);
    if ((lVar5 == 0) || (uVar7 = *(ulong *)(lVar5 + 0x78), uVar7 == 0)) {
      uVar7 = (**(code **)*puVar6)(puVar6);
      uVar7 = uVar7 | 2;
    }
  }
  uVar1 = uVar7 & 0xfffffffffffffffc;
  if (uVar1 == 0) {
    iVar4 = 0;
  }
  else if (((uint)uVar7 >> 1 & 1) == 0) {
    iVar4 = *(int *)(*(long *)(uVar1 + 0x28) + 4) + *(int *)(uVar1 + 0x18);
  }
  else {
    iVar4 = QMetaObject::propertyCount();
  }
  uVar3 = iVar4 * 2 + 0x3fU >> 6;
  __dest = malloc((ulong)uVar3 << 3);
  uVar2 = *(ushort *)(param_1 + 2);
  memcpy(__dest,__src,(ulong)uVar2 * 8);
  memset((void *)((long)__dest + (ulong)uVar2 * 8),0,(ulong)(uVar3 - uVar2) << 3);
  if (2 < uVar2) {
    free(__src);
  }
  *(short *)(param_1 + 2) = (short)uVar3;
  *(void **)(param_1 + 8) = __dest;
  return __dest;
}

