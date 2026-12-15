// 功能：QPainter：绘制 Lines。
// rea decompile_all
// name: QPainter::drawLines
// address: 0x33fed4
// body: available
// range: 0x33fed4-0x340077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::drawLines(QLine const*, int) */

void __thiscall QPainter::drawLines(QPainter *this,QLine *param_1,int param_2)

{
  QLine *pQVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  code *pcVar5;
  long lVar6;
  QPainterPath aQStack_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  QPointF aQStack_20 [16];
  undefined1 auStack_10 [16];
  
  lVar6 = *(long *)this;
  if ((*(long *)(lVar6 + 0xa8) != 0) && (0 < param_2)) {
    plVar4 = *(long **)(lVar6 + 0xb8);
    if (plVar4 == (long *)0x0) {
      FUN_00338290(lVar6,*(undefined8 *)(lVar6 + 0x10));
      uVar2 = *(uint *)(*(long *)(lVar6 + 0x10) + 0x1c0) & 0x50011c81;
      if (uVar2 != 0) {
        if ((uVar2 == 1) &&
           (iVar3 = QTransform::type((QTransform *)(*(long *)(lVar6 + 0x10) + 0xd0)), iVar3 == 1)) {
          pQVar1 = param_1 + (ulong)(param_2 - 1U) * 0x10 + 0x10;
          do {
            local_28 = *(undefined4 *)param_1;
            uStack_24 = *(undefined4 *)(param_1 + 4);
            FUN_0020da68(aQStack_20,&local_28);
            local_28 = *(undefined4 *)(param_1 + 8);
            uStack_24 = *(undefined4 *)(param_1 + 0xc);
            FUN_0020da68(auStack_10,&local_28);
            param_1 = param_1 + 0x10;
            FUN_00340698(*(undefined8 *)(*(long *)(lVar6 + 0x10) + 0xf0),
                         *(undefined8 *)(*(long *)(lVar6 + 0x10) + 0xf8),aQStack_20);
            (**(code **)(**(long **)(lVar6 + 0xa8) + 0x40))(*(long **)(lVar6 + 0xa8),aQStack_20,1);
          } while (pQVar1 != param_1);
          return;
        }
        pQVar1 = param_1 + (ulong)(param_2 - 1U) * 0x10 + 0x10;
        QPainterPath::QPainterPath(aQStack_30);
        do {
          local_28 = *(undefined4 *)param_1;
          uStack_24 = *(undefined4 *)(param_1 + 4);
          FUN_0020da68(aQStack_20,&local_28);
          QPainterPath::moveTo(aQStack_30,aQStack_20);
          local_28 = *(undefined4 *)(param_1 + 8);
          uStack_24 = *(undefined4 *)(param_1 + 0xc);
          FUN_0020da68(aQStack_20,&local_28);
          param_1 = param_1 + 0x10;
          QPainterPath::lineTo(aQStack_30,aQStack_20);
        } while (param_1 != pQVar1);
        FUN_0033adcc(lVar6,aQStack_30,1);
        QPainterPath::~QPainterPath(aQStack_30);
        return;
      }
      plVar4 = *(long **)(lVar6 + 0xa8);
      pcVar5 = *(code **)(*plVar4 + 0x38);
    }
    else {
      pcVar5 = *(code **)(*plVar4 + 0x38);
    }
    (*pcVar5)(plVar4,param_1,param_2);
  }
  return;
}

