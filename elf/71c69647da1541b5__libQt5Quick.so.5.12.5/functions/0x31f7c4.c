// 功能：QQuickMouseArea：设置 Hovered。
// rea decompile_all
// name: QQuickMouseArea::setHovered
// address: 0x31f7c4
// body: available
// range: 0x31f7c4-0x31f92f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMouseArea::setHovered(bool) */

void __thiscall QQuickMouseArea::setHovered(QQuickMouseArea *this,bool param_1)

{
  char cVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  QTextStream *this_00;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QArrayData *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar4 = *(long *)(this + 8);
  if ((bool)(*(byte *)(lVar4 + 0x140) >> 2 & 1) != param_1) {
    lVar2 = FUN_002c3f00();
    if (*(char *)(lVar2 + 0x10) != '\0') {
      lVar2 = FUN_002c3f00();
      uStack_8 = *(undefined8 *)(lVar2 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      ::operator<<(aQStack_30,aQStack_38,this);
      puVar3 = (undefined8 *)FUN_002a9d00(aQStack_30,*(byte *)(lVar4 + 0x140) >> 2 & 1);
      this_00 = (QTextStream *)*puVar3;
      QString::fromUtf8_helper("->",2);
      QTextStream::operator<<(this_00,(QString *)&local_28);
      cVar1 = FUN_00217750(local_28);
      if (cVar1 == '\0') {
        QArrayData::deallocate(local_28,2,8);
      }
      if (((QTextStream *)*puVar3)[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<((QTextStream *)*puVar3,' ');
      }
      FUN_002a9d00(puVar3,param_1);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_38);
    }
    *(byte *)(lVar4 + 0x140) =
         *(byte *)(lVar4 + 0x140) & 0xf8 | *(byte *)(lVar4 + 0x140) & 3 | param_1 << 2;
    hoveredChanged(this);
    if ((*(byte *)(lVar4 + 0x140) >> 2 & 1) == 0) {
      exited(this);
    }
    else {
      entered(this);
    }
    if (*(int *)(lVar4 + 0x144) != 0) {
      containsPressChanged(this);
    }
  }
  return;
}

