// 功能：QSGSoftwareRenderableNode：添加 DirtyRegion。
// rea decompile_all
// name: QSGSoftwareRenderableNode::addDirtyRegion
// address: 0x29cf30
// body: available
// range: 0x29cf30-0x29d0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGSoftwareRenderableNode::addDirtyRegion(QRegion const&, bool) */

void __thiscall
QSGSoftwareRenderableNode::addDirtyRegion
          (QSGSoftwareRenderableNode *this,QRegion *param_1,bool param_2)

{
  QRegion *this_00;
  char cVar1;
  long lVar2;
  long *plVar3;
  QRegion aQStack_60 [8];
  QDebug aQStack_58 [8];
  long local_50;
  QDebug aQStack_48 [8];
  long local_40;
  QDebug aQStack_38 [8];
  long local_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  this_00 = (QRegion *)(this + 0x18);
  QRegion::QRegion(aQStack_60,this_00);
  cVar1 = QRegion::intersects((QRect *)param_1);
  if (cVar1 != '\0') {
    if (param_2) {
      this[0x11] = (QSGSoftwareRenderableNode)0x1;
    }
    QRegion::intersected((QRect *)param_1);
    QRegion::operator+=(this_00,(QRegion *)&local_20);
    QRegion::~QRegion((QRegion *)&local_20);
  }
  lVar2 = FUN_0029c3c4();
  if (*(char *)(lVar2 + 0x10) != '\0') {
    lVar2 = FUN_0029c3c4();
    uStack_8 = *(undefined8 *)(lVar2 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    plVar3 = (long *)FUN_00229d88(aQStack_58,"addDirtyRegion: ");
    local_50 = *plVar3;
    *(int *)(local_50 + 0x18) = *(int *)(local_50 + 0x18) + 1;
    ::operator<<(aQStack_48,(QDebug *)&local_50,param_1);
    plVar3 = (long *)FUN_00229d88(aQStack_48,"old dirtyRegion: ");
    local_40 = *plVar3;
    *(int *)(local_40 + 0x18) = *(int *)(local_40 + 0x18) + 1;
    ::operator<<(aQStack_38,(QDebug *)&local_40,aQStack_60);
    plVar3 = (long *)FUN_00229d88(aQStack_38,"new dirtyRegion: ");
    local_30 = *plVar3;
    *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
    ::operator<<(aQStack_28,(QDebug *)&local_30,this_00);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug((QDebug *)&local_40);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&local_50);
    QDebug::~QDebug(aQStack_58);
  }
  QRegion::~QRegion(aQStack_60);
  return;
}

