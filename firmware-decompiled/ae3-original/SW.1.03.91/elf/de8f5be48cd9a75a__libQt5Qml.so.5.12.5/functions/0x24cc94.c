// 功能：功能未能确认；可见将 0 写入 this 偏移 8 处的操作。
// rea decompile_all
// name: QV4::ObjectIterator::next
// address: 0x24cc94
// body: available
// range: 0x24cc94-0x24cd57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ObjectIterator::next(QV4::Property*, QV4::PropertyAttributes*) */

long __thiscall
QV4::ObjectIterator::next(ObjectIterator *this,Property *param_1,PropertyAttributes *param_2)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
  if ((*(long *)(this + 8) == 0) || (*(long *)(this + 0x10) == 0)) {
    return 0;
  }
  lVar4 = *(long *)this;
  plVar3 = *(long **)(lVar4 + 8);
  *(long **)(lVar4 + 8) = plVar3 + 1;
  *plVar3 = 0;
  do {
    lVar2 = (**(code **)(**(long **)(this + 0x10) + 0x10))
                      (*(long **)(this + 0x10),*(undefined8 *)(this + 8),param_1,param_2);
    *plVar3 = lVar2;
    if (lVar2 == 0) {
      *(undefined8 *)(this + 8) = 0;
      lVar2 = 0;
      goto LAB_0024cd08;
    }
  } while ((((*(uint *)(this + 0x18) >> 1 & 1) == 0) &&
           (cVar1 = FUN_0023d878(plVar3), cVar1 != '\0')) ||
          (((*(uint *)(this + 0x18) & 1) != 0 && (((byte)*param_2 >> 2 & 1) == 0))));
  lVar2 = *plVar3;
LAB_0024cd08:
  *(long **)(lVar4 + 8) = plVar3;
  return lVar2;
}

