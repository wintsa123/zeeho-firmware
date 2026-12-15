// 功能：QPainter：设置 ClipRect。
// rea decompile_all
// name: QPainter::setClipRect
// address: 0x339760
// body: available
// range: 0x339760-0x339963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::setClipRect(QRect const&, Qt::ClipOperation) */

void __thiscall QPainter::setClipRect(QPainter *this,undefined8 *param_1,uint param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  char *local_90;
  uint local_48;
  QPainterPath aQStack_40 [8];
  QRegion aQStack_38 [8];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar4 = *(long *)this;
  if (*(long *)(lVar4 + 0xa8) == 0) {
    local_a8 = 2;
    uStack_a0 = 0;
    local_98 = 0;
    local_90 = "default";
    QMessageLogger::warning((char *)&local_a8,"QPainter::setClipRect: Painter not active");
  }
  else {
    plVar2 = (long *)paintEngine(this);
    iVar1 = (**(code **)(*plVar2 + 0xa8))();
    lVar5 = *(long *)(lVar4 + 0x10);
    if ((iVar1 != 8) && ((*(byte *)(lVar5 + 0x1a8) >> 2 & 1) == 0)) {
      param_3 = (uint)(param_3 != 0);
    }
    plVar2 = *(long **)(lVar4 + 0xb8);
    if (plVar2 == (long *)0x0) {
      if (((iVar1 != 8) && (*(int *)(lVar5 + 0x68) == 0)) && (param_3 == 2)) {
        param_3 = 1;
      }
      QRegion::QRegion((QRegion *)&local_a8,param_1,0);
      uVar3 = *(undefined8 *)(lVar5 + 0x58);
      *(undefined8 *)(lVar5 + 0x58) = local_a8;
      local_a8 = uVar3;
      QRegion::~QRegion((QRegion *)&local_a8);
      lVar5 = *(long *)(lVar4 + 0x10);
      *(uint *)(lVar5 + 0x68) = param_3;
      if (param_3 < 2) {
        FUN_00340b48(lVar5 + 0x70);
      }
      lVar5 = *(long *)(lVar4 + 0x10);
      local_a8 = CONCAT44(local_a8._4_4_,2);
      FUN_00332b08(&uStack_a0,lVar5 + 0xd0);
      local_48 = param_3;
      QPainterPath::QPainterPath(aQStack_40);
      QRegion::QRegion(aQStack_38);
      local_30 = *param_1;
      uStack_28 = param_1[1];
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      FUN_00340b60(lVar5 + 0x70,(QRegion *)&local_a8);
      FUN_003407bc((QRegion *)&local_a8);
      lVar5 = *(long *)(lVar4 + 0x10);
      *(byte *)(lVar5 + 0x1a8) = *(byte *)(lVar5 + 0x1a8) | 4;
      *(uint *)(lVar5 + 8) = *(uint *)(lVar5 + 8) | 0x880;
      FUN_00338290(lVar4);
    }
    else {
      *(byte *)(lVar5 + 0x1a8) = *(byte *)(lVar5 + 0x1a8) | 4;
      (**(code **)(*plVar2 + 0xd8))(plVar2,param_1,param_3);
      if (param_3 < 2) {
        FUN_00340b48(*(long *)(lVar4 + 0x10) + 0x70);
      }
      lVar5 = *(long *)(lVar4 + 0x10);
      local_a8 = CONCAT44(local_a8._4_4_,2);
      FUN_00332b08(&uStack_a0,lVar5 + 0xd0);
      local_48 = param_3;
      QPainterPath::QPainterPath(aQStack_40);
      QRegion::QRegion(aQStack_38);
      local_30 = *param_1;
      uStack_28 = param_1[1];
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      FUN_00340b60(lVar5 + 0x70,(QRegion *)&local_a8);
      FUN_003407bc((QRegion *)&local_a8);
      *(uint *)(*(long *)(lVar4 + 0x10) + 0x68) = param_3;
    }
  }
  return;
}

