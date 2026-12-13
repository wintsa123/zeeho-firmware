// 功能：功能未能确认；可见对 QQuickItem::widthValid、QQuickItem::heightValid 的调用。
// rea decompile_all
// name: FUN_00329f90
// address: 0x329f90
// body: available
// range: 0x329f90-0x32a0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00329f90(long *param_1,char param_2)

{
  char cVar1;
  char cVar2;
  QQuickItem *this;
  QQuickItem *pQVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_1[0x2a] == 0) {
    return;
  }
  this = (QQuickItem *)param_1[1];
  if (param_2 == '\0') {
    cVar1 = '\0';
    cVar2 = '\0';
  }
  else {
    cVar1 = QQuickItem::widthValid(this);
    cVar2 = QQuickItem::heightValid(this);
  }
  if (cVar2 == '\0' || cVar1 == '\0') {
    if (cVar1 == '\0') {
      if (cVar2 != '\0') {
        pQVar3 = (QQuickItem *)param_1[0x2a];
        dVar5 = (double)QQuickItem::height(this);
        QQuickItem::setHeight(pQVar3,dVar5);
      }
    }
    else {
      pQVar3 = (QQuickItem *)param_1[0x2a];
      dVar5 = (double)QQuickItem::width(this);
      QQuickItem::setWidth(pQVar3,dVar5);
    }
  }
  else {
    pQVar3 = (QQuickItem *)param_1[0x2a];
    uVar4 = QQuickItem::width(this);
    uStack_8 = QQuickItem::height(this);
    local_10 = uVar4;
    QQuickItem::setSize(pQVar3,(QSizeF *)&local_10);
  }
  if ((*(byte *)(param_1 + 0x35) & 1) == 0) {
    *(byte *)(param_1 + 0x35) = *(byte *)(param_1 + 0x35) | 1;
    dVar5 = (double)(**(code **)(*param_1 + 0x20))(param_1);
    dVar6 = (double)(**(code **)(*param_1 + 0x28))(param_1);
    QQuickItem::setImplicitSize(this,dVar5,dVar6);
    *(byte *)(param_1 + 0x35) = *(byte *)(param_1 + 0x35) & 0xfe;
  }
  return;
}

