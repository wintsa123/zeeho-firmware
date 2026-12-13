// 功能：功能未能确认；可见对 QQuickControl::componentComplete、QQuickItem::childItems 的调用。
// rea decompile_all
// name: FUN_00110efc
// address: 0x110efc
// body: available
// range: 0x110efc-0x110fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f4777b701c588b78bb52a3f1c2fdb8bdcea2371b7ee78336647b50e8503bf95
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110efc(long param_1)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  long local_20;
  undefined *local_18;
  QVariant aQStack_10 [16];
  
  lVar4 = *(long *)(param_1 + 8);
  QQuickControl::componentComplete();
  if ((*(ulong *)(lVar4 + 0x1d0) & 0xfffffffffffffffc) != 0) {
    QQuickItem::childItems();
    iVar1 = *(int *)(local_20 + 0xc);
    for (puVar3 = (undefined8 *)(local_20 + 0x10 + (long)*(int *)(local_20 + 8) * 8);
        puVar3 != (undefined8 *)(local_20 + 0x10 + (long)iVar1 * 8); puVar3 = puVar3 + 1) {
      uVar5 = *puVar3;
      cVar2 = QQuickItemPrivate::isTransparentForPositioner();
      if (cVar2 == '\0') {
        local_18 = &DAT_00114e28;
        QVariant::QVariant(aQStack_10,false);
        FUN_00110534(uVar5,&local_18,aQStack_10);
        QVariant::~QVariant(aQStack_10);
        FUN_0010e024(&local_18);
      }
    }
    FUN_00111370(&local_20);
  }
  FUN_00110978(lVar4);
  return;
}

