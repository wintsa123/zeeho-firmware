// 功能：功能未能确认；可见对 QQuickItem::parentItem、QQuickItem::childItems 的调用。
// rea decompile_all
// name: FUN_00332ffc
// address: 0x332ffc
// body: available
// range: 0x332ffc-0x33309b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00332ffc(long param_1)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  Data *local_8;
  
  lVar6 = *(long *)(param_1 + 8);
  if (*(QQuickItem **)(lVar6 + 0x78) == (QQuickItem *)0x0) {
    *(undefined8 *)(lVar6 + 0xb0) = 0;
    *(undefined8 *)(lVar6 + 0xb8) = 0;
  }
  else {
    lVar4 = QQuickItem::parentItem(*(QQuickItem **)(lVar6 + 0x78));
    *(long *)(lVar6 + 0xb0) = lVar4;
    *(undefined8 *)(lVar6 + 0xb8) = 0;
    if (lVar4 != 0) {
      QQuickItem::childItems();
      lVar4 = 0;
      iVar2 = *(int *)(local_8 + 8);
      do {
        iVar5 = (int)lVar4;
        if ((*(int *)(local_8 + 0xc) - iVar2) + -1 <= iVar5) goto LAB_00333084;
        lVar1 = lVar4 * 8;
        lVar4 = lVar4 + 1;
      } while (*(long *)(local_8 + lVar1 + (long)iVar2 * 8 + 0x10) != *(long *)(lVar6 + 0x78));
      *(undefined8 *)(lVar6 + 0xb8) =
           *(undefined8 *)(local_8 + ((long)iVar2 + (long)(iVar5 + 1)) * 8 + 0x10);
LAB_00333084:
      cVar3 = FUN_00217750();
      if (cVar3 == '\0') {
        QListData::dispose(local_8);
      }
    }
  }
  return;
}

