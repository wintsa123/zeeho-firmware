// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: QQmlData::NotifyList::layout
// address: 0x2bf568
// body: available
// range: 0x2bf568-0x2bf5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlData::NotifyList::layout(QQmlNotifierEndpoint*) */

void __thiscall QQmlData::NotifyList::layout(NotifyList *this,QQmlNotifierEndpoint *param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  QQmlNotifierEndpoint *pQVar5;
  
  *(undefined8 *)(param_1 + 8) = 0;
  while (*(QQmlNotifierEndpoint **)param_1 != (QQmlNotifierEndpoint *)0x0) {
    param_1 = *(QQmlNotifierEndpoint **)param_1;
  }
  lVar3 = *(long *)(this + 0x18);
  do {
    pQVar5 = *(QQmlNotifierEndpoint **)(param_1 + 8);
    uVar1 = *(int *)(param_1 + 0x18) >> 5;
    if (0xfffd < (int)uVar1) {
      uVar1 = 0xfffe;
    }
    uVar2 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
    lVar4 = *(long *)(lVar3 + uVar2);
    *(long *)param_1 = lVar4;
    if (lVar4 != 0) {
      *(QQmlNotifierEndpoint **)(lVar4 + 8) = param_1;
    }
    *(ulong *)(param_1 + 8) = lVar3 + uVar2;
    *(QQmlNotifierEndpoint **)(lVar3 + uVar2) = param_1;
    param_1 = pQVar5;
  } while (pQVar5 != (QQmlNotifierEndpoint *)0x0);
  return;
}

