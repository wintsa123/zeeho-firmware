// 功能：功能未能确认；可见对 QMetaObject::cast、QQuickPathAttribute::name 的调用。
// rea decompile_all
// name: QQuickPath::gatherAttributes
// address: 0x25b9f0
// body: available
// range: 0x25b9f0-0x25bb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPath::gatherAttributes() */

void __thiscall QQuickPath::gatherAttributes(QQuickPath *this)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  lVar5 = *(long *)(this + 8);
  local_18 = &QHashData::shared_null;
  lVar2 = FUN_00229d14(lVar5 + 0x78);
  lVar3 = FUN_00229d28(lVar5 + 0x78);
  for (; lVar2 != lVar3; lVar2 = lVar2 + 8) {
    local_10 = (undefined8 *)QMetaObject::cast((QObject *)&QQuickCurve::staticMetaObject);
    if (local_10 == (undefined8 *)0x0) {
      lVar4 = QMetaObject::cast((QObject *)&QQuickPathAttribute::staticMetaObject);
      if (lVar4 != 0) {
        QQuickPathAttribute::name();
        FUN_0025b8c4(&local_18,&local_8);
        FUN_0021a56c(&local_8);
      }
    }
    else {
      FUN_0025d58c(lVar5 + 0x98,&local_10);
    }
  }
  FUN_0025d1a8(&local_10,&local_18);
  puVar1 = local_10;
  local_10 = &QListData::shared_null;
  local_8 = *(undefined8 *)(lVar5 + 0x90);
  *(undefined8 **)(lVar5 + 0x90) = puVar1;
  FUN_0022a0e4();
  FUN_0022a0e4(&local_10);
  FUN_0025d160(&local_18);
  return;
}

