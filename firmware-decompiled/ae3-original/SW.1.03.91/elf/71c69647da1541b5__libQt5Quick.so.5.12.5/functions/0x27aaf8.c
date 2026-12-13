// 功能：QSGBasicInternalRectangleNode：设置 Antialiasing。
// rea decompile_all
// name: QSGBasicInternalRectangleNode::setAntialiasing
// address: 0x27aaf8
// body: available
// range: 0x27aaf8-0x27ac2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBasicInternalRectangleNode::setAntialiasing(bool) */

void __thiscall
QSGBasicInternalRectangleNode::setAntialiasing(QSGBasicInternalRectangleNode *this,bool param_1)

{
  QSGBasicInternalRectangleNode QVar1;
  char cVar2;
  int iVar3;
  QSGGeometry *this_00;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  cVar2 = (**(code **)(*(long *)this + 0x78))();
  if (cVar2 != '\0') {
    QVar1 = this[0xe8];
    if ((bool)((byte)QVar1 >> 1 & 1) != param_1) {
      this[0xe8] = (QSGBasicInternalRectangleNode)
                   ((byte)QVar1 & 0xfc | (byte)QVar1 & 1 | param_1 << 1);
      if (param_1) {
        if (((DAT_00450800 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00450800), iVar3 != 0)) {
          auVar5 = QSGGeometry::Attribute::createWithAttributeType(0,2,0x1406,1);
          DAT_00450810 = auVar5._8_8_;
          DAT_00450808 = auVar5._0_8_;
          auVar5 = QSGGeometry::Attribute::createWithAttributeType(1,4,0x1401,2);
          DAT_00450820 = auVar5._8_8_;
          DAT_00450818 = auVar5._0_8_;
          auVar5 = QSGGeometry::Attribute::createWithAttributeType(2,2,0x1406,3);
          DAT_00450830 = auVar5._8_8_;
          DAT_00450828 = auVar5._0_8_;
          __cxa_guard_release(&DAT_00450800);
        }
        this_00 = operator_new(0x80);
        QSGGeometry::QSGGeometry(this_00,(AttributeSet *)&DAT_00450050,0,0,0x1403);
        QSGBasicGeometryNode::setGeometry((QSGBasicGeometryNode *)this,this_00);
        uVar4 = 1;
      }
      else {
        QSGBasicGeometryNode::setGeometry((QSGBasicGeometryNode *)this,(QSGGeometry *)(this + 0xf0))
        ;
        uVar4 = 0;
      }
      QSGNode::setFlag((QSGNode *)this,0x10000,uVar4);
      (**(code **)(*(long *)this + 0x80))(this);
      this[0xe8] = (QSGBasicInternalRectangleNode)((byte)this[0xe8] | 8);
    }
  }
  return;
}

