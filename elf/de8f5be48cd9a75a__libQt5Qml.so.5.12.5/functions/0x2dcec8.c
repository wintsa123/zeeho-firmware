// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: QQmlMetaType::prependCachedUnitLookupFunction
// address: 0x2dcec8
// body: available
// range: 0x2dcec8-0x2dcf8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlMetaType::prependCachedUnitLookupFunction(QQmlPrivate::CachedQmlUnit const* (*)(QUrl const&))
    */

void QQmlMetaType::prependCachedUnitLookupFunction(_func_CachedQmlUnit_ptr_QUrl_ptr *param_1)

{
  void *__src;
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_8 [8];
  
  uVar2 = FUN_002d7a54();
  FUN_002a403c(auStack_8,uVar2);
  lVar3 = FUN_002d7458();
  FUN_002e2a84(lVar3 + 0x68);
  cVar1 = FUN_001bd1f8(*(undefined8 *)(lVar3 + 0x68));
  lVar4 = *(long *)(lVar3 + 0x68);
  if ((cVar1 != '\0') || ((int)(*(uint *)(lVar4 + 8) & 0x7fffffff) <= *(int *)(lVar4 + 4))) {
    FUN_002e2058(lVar3 + 0x68,*(int *)(lVar4 + 4),*(int *)(lVar4 + 4) + 1,8);
  }
  lVar4 = *(long *)(lVar3 + 0x68);
  lVar5 = *(long *)(lVar4 + 0x10);
  __src = (void *)(lVar4 + lVar5);
  memmove((void *)((long)__src + 8),__src,(long)*(int *)(lVar4 + 4) << 3);
  lVar3 = *(long *)(lVar3 + 0x68);
  *(_func_CachedQmlUnit_ptr_QUrl_ptr **)(lVar4 + lVar5) = param_1;
  *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  FUN_002a4078(auStack_8);
  return;
}

