// 功能：QPainter：设置 ClipRect。
// rea decompile_all
// name: QPainter::setClipRect
// address: 0x339d18
// body: available
// range: 0x339d18-0x339f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::setClipRect(QRectF const&, Qt::ClipOperation) */

void __thiscall QPainter::setClipRect(QPainter *this,QRectF *param_1,uint param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  double dVar5;
  double local_128;
  double dStack_120;
  double local_118;
  double dStack_110;
  double local_108;
  double dStack_100;
  double local_f8;
  double dStack_f0;
  undefined8 local_e8;
  double *pdStack_e0;
  undefined8 local_d8;
  undefined1 local_a8 [16];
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
  
  lVar3 = *(long *)this;
  if (*(long *)(lVar3 + 0xb8) == 0) {
    dVar5 = *(double *)(param_1 + 8);
    if (((((double)(int)dVar5 == dVar5) &&
         ((double)(int)(dVar5 + *(double *)(param_1 + 0x18)) == dVar5 + *(double *)(param_1 + 0x18))
         ) && (dVar5 = *(double *)param_1, (double)(int)dVar5 == dVar5)) &&
       (dVar5 = dVar5 + *(double *)(param_1 + 0x10), (double)(int)dVar5 == dVar5)) {
      local_a8 = FUN_00250a34(param_1);
      setClipRect(this,(QPainterPath *)local_a8,param_3);
    }
    else if ((*(double *)(param_1 + 0x10) <= 0.0) || (*(double *)(param_1 + 0x18) <= 0.0)) {
      QRegion::QRegion((QRegion *)local_a8);
      setClipRegion(this,(QPainterPath *)local_a8,param_3);
      QRegion::~QRegion((QRegion *)local_a8);
    }
    else {
      QPainterPath::QPainterPath((QPainterPath *)local_a8);
      QPainterPath::addRect((QPainterPath *)local_a8,param_1);
      setClipPath(this,(QPainterPath *)local_a8,param_3);
      QPainterPath::~QPainterPath((QPainterPath *)local_a8);
    }
  }
  else if (*(long *)(lVar3 + 0xa8) == 0) {
    local_a8._0_8_ = 2;
    local_a8._8_8_ = 0;
    local_98 = 0;
    local_90 = "default";
    QMessageLogger::warning((char *)local_a8,"QPainter::setClipRect: Painter not active");
  }
  else {
    plVar2 = (long *)paintEngine(this);
    iVar1 = (**(code **)(*plVar2 + 0xa8))();
    if ((iVar1 != 8) && ((*(byte *)(*(long *)(lVar3 + 0x10) + 0x1a8) >> 2 & 1) == 0)) {
      param_3 = (uint)(param_3 != 0);
    }
    pdStack_e0 = &local_128;
    local_e8 = 0;
    local_d8 = 0x1100000004;
    local_128 = *(double *)param_1;
    dStack_120 = *(double *)(param_1 + 8);
    local_118 = *(double *)(param_1 + 0x10);
    dStack_100 = *(double *)(param_1 + 0x18);
    *(byte *)(*(long *)(lVar3 + 0x10) + 0x1a8) = *(byte *)(*(long *)(lVar3 + 0x10) + 0x1a8) | 4;
    local_118 = local_128 + local_118;
    dStack_100 = dStack_120 + dStack_100;
    dStack_110 = dStack_120;
    local_108 = local_118;
    local_f8 = local_128;
    dStack_f0 = dStack_100;
    (**(code **)(**(long **)(lVar3 + 0xb8) + 0xd0))
              (*(long **)(lVar3 + 0xb8),(QVectorPath *)&local_e8,param_3);
    if (param_3 < 2) {
      FUN_00340b48(*(long *)(lVar3 + 0x10) + 0x70);
    }
    lVar4 = *(long *)(lVar3 + 0x10);
    local_a8._0_4_ = 3;
    FUN_00332b08(local_a8 + 8,lVar4 + 0xd0);
    local_48 = param_3;
    QPainterPath::QPainterPath(aQStack_40);
    QRegion::QRegion(aQStack_38);
    local_30 = 0;
    uStack_28 = 0xffffffffffffffff;
    local_20 = *(undefined8 *)param_1;
    uStack_18 = *(undefined8 *)(param_1 + 8);
    local_10 = *(undefined8 *)(param_1 + 0x10);
    uStack_8 = *(undefined8 *)(param_1 + 0x18);
    FUN_00340b60(lVar4 + 0x70,(QPainterPath *)local_a8);
    FUN_003407bc((QPainterPath *)local_a8);
    *(uint *)(*(long *)(lVar3 + 0x10) + 0x68) = param_3;
    QVectorPath::~QVectorPath((QVectorPath *)&local_e8);
  }
  return;
}

